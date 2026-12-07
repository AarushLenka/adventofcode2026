module low3_freq;

  int unsigned freq[int];
  int unsigned low3_freq[3];  
  int          low3_vals[3]; 
  longint unsigned result;

  integer fd, r, val;
  int unsigned f;

  initial begin
    fd = $fopen("input.txt", "r");
    if (fd == 0) begin
      $display("ERROR: could not open input.txt");
      $finish;
    end

    while (!$feof(fd)) begin
      r = $fscanf(fd, "%d", val);
      if (r == 1) begin
        if (freq.exists(val))
          freq[val]++;
        else
          freq[val] = 1;
      end
    end
    $fclose(fd);

    // 2. Find low 3 most frequent values
    low3_freq = '{32'hFFFFFFFF, 32'hFFFFFFFF, 32'hFFFFFFFF};
    low3_vals = '{0, 0, 0};

    foreach (freq[key]) begin
      f = freq[key];
      if (f < low3_freq[0]) begin
        low3_freq[2] = low3_freq[1]; low3_vals[2] = low3_vals[1];
        low3_freq[1] = low3_freq[0]; low3_vals[1] = low3_vals[0];
        low3_freq[0] = f;            low3_vals[0] = key;
      end else if (f < low3_freq[1]) begin
        low3_freq[2] = low3_freq[1]; low3_vals[2] = low3_vals[1];
        low3_freq[1] = f;            low3_vals[1] = key;
      end else if (f < low3_freq[2]) begin
        low3_freq[2] = f;            low3_vals[2] = key;
      end
    end

    $display("low 3 values by frequency: %0d (x%0d), %0d (x%0d), %0d (x%0d)",
             low3_vals[0], low3_freq[0],
             low3_vals[1], low3_freq[1],
             low3_vals[2], low3_freq[2]);

    result = longint'(low3_vals[0]) * low3_vals[1] * low3_vals[2];
    $display("Product: %0d", result);

    $finish;
  end

endmodule
