`timescale 1ns / 1ps
//////////////////////////////////////////////////////////////////////////////////
// Design: MCU Un-Signed shift-add 
// Engineer: Rodolfo Magana
//////////////////////////////////////////////////////////////////////////////////

module mu_v2(
    input  logic [31:0] data_a,
    input logic [31:0] data_b,
    input logic start,
    output logic [31:0] out_data
    //output logic finished
);
    logic [63:0] Result;
    logic [31:0] Q, M;
    logic [4:0] count;
    //logic finished_inter = 1'b0;

    always_comb begin
            Result = 64'd0;
            M = data_a;
            Q = data_b;
            if (start) begin
            for(count = 0; count < 5'd31; count = count + 1) begin
                if (Q[0] == 1'b1) begin
                    Result[63:32] = Result[63:32] + M;
                end
                Q = Q >> 1;
                Result = Result >> 1;
            end
           Result = Result >> 1;
        end
    end
    
  //  assign finished = finished_inter;
    assign out_data = Result[31:0];

endmodule
