module day2;
    initial begin
        integer fd, ch;
        integer total_distance, target, distance;

        total_distance = 0;

        fd = $fopen("input.txt","r");

        while (!$feof(fd)) begin
            ch = $fgetc(fd);

            if (ch=="\n" || ch=="\r" || ch==" ")
                continue;
            if (ch=="-1")
                break;
            
            case (ch)
                "r": target = 0;
                "o": target = 1;
                "y": target = 2;
                "g": target = 3;
                "b": target = 4;
                "v": target = 5; 
                default: continue;
            endcase

            distance = (target-(total_distance%6)+6)%6;
            if (distance==0) distance = 6;

            total_distance += distance;
        end
        $fclose(fd);
        $display("Total distance: %0d", total_distance);
    end

endmodule