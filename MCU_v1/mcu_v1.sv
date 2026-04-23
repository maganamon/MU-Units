`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Design: MCU Un-Signed shift-add 
// Engineer: Rodolfo Magana
//////////////////////////////////////////////////////////////////////////////////

module mcu_v1(
    input  logic [31:0] data_a,
    input logic [31:0] data_b,
    input logic start,
    output logic [63:0] out_data
    //output logic finished
);
    logic [63:0] Result, M;
    logic [31:0] Q;
    logic [4:0] count;
    //logic finished_inter = 1'b0;

    always_comb begin
            Result = 64'd0;
            M = {32'd0, data_a};
            Q = data_b;
            if (start) begin
            for(count = 0; count < 5'd31 && Q != 32'd0 && M != 64'd0; count = count + 1) begin
                if (Q[0] == 1'b1) begin
                    Result = Result + M;
                end 
                M = M << 1;
                Q = Q >> 1;
            end
           // finished_inter = 1;
        end
    end
    
  //  assign finished = finished_inter;
    assign out_data = Result;

endmodule
