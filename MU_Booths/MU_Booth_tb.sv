`timescale 1ns / 1ps

module MU_Booth_tb;

logic [31:0] in_dataA;
logic [31:0] in_dataB;
logic [31:0] sOutput;
logic sStart;

MU_Booth UUT(
    .data_a(in_dataA),
    .data_b(in_dataB),
    .start(sStart),
    .out_data(sOutput)
    //.finished(sFinished)
);

initial begin
    $dumpfile("wave.vcd");
    $dumpvars(0, MU_Booth_tb);

    in_dataA = 32'd0;
    in_dataB = 32'd0;
    sStart = 0;
    #10
// ---- Test 1
    in_dataA = 32'd13;
    in_dataB = 32'd7;
    sStart = 1;
    #10
  //  @(posedge sFinished)
    sStart = 0;
    $display("A = %d", in_dataA);
    $display("B = %d", in_dataB);
    $display("A * B = %d", sOutput);
   // $display("finished = %b", sFinished);
    
// ---- Test 2
    #10
    in_dataA = 32'd4500;
    in_dataB = 32'd333;
    sStart = 1;
    #10
   // @(negedge sFinished)
    sStart = 0;
    $display("A = %d", in_dataA);
    $display("B = %d", in_dataB);
    $display("A * B = %d", sOutput);
    //$display("finished = %b", sFinished);

// ---- Test 3
     #10
    in_dataA = 32'd21845;
    in_dataB = 32'd196611;
    sStart = 1;
    #100
    //@(negedge sFinished)
    sStart = 0;
    $display("A = %d", in_dataA);
    $display("B = %d", in_dataB);
    $display("A * B = %d", sOutput);
   // $display("finished = %b", sFinished);

    $finish;
end

endmodule
