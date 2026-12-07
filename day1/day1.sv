module top3_freq;

  int unsigned freq[int];
  int unsigned top3_freq[3];  
  int          top3_vals[3]; 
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

    // 2. Find top 3 most frequent values
    top3_freq = '{0, 0, 0};
    top3_vals = '{0, 0, 0};

    foreach (freq[key]) begin
      f = freq[key];
      if (f > top3_freq[0]) begin
        top3_freq[2] = top3_freq[1]; top3_vals[2] = top3_vals[1];
        top3_freq[1] = top3_freq[0]; top3_vals[1] = top3_vals[0];
        top3_freq[0] = f;            top3_vals[0] = key;
      end else if (f > top3_freq[1]) begin
        top3_freq[2] = top3_freq[1]; top3_vals[2] = top3_vals[1];
        top3_freq[1] = f;            top3_vals[1] = key;
      end else if (f > top3_freq[2]) begin
        top3_freq[2] = f;            top3_vals[2] = key;
      end
    end

    $display("Top 3 values by frequency: %0d (x%0d), %0d (x%0d), %0d (x%0d)",
             top3_vals[0], top3_freq[0],
             top3_vals[1], top3_freq[1],
             top3_vals[2], top3_freq[2]);

    result = longint'(top3_vals[0]) * top3_vals[1] * top3_vals[2];
    $display("Product: %0d", result);

    $finish;
  end

endmodule
