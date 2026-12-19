# Lab: PHY + CRC.   Type "make crc", then "make link".
SIM = iverilog -g2005 -Wall

crc:
	$(SIM) -o tb_crc8 tb_crc8.v crc8.v && vvp tb_crc8

link:
	$(SIM) -o tb_link tb_link.v link_tx.v link_rx.v crc8.v phy_tx.v phy_rx.v && vvp tb_link

wave: link
	gtkwave tb_link.vcd &

clean:
	rm -f tb_crc8 tb_link *.vcd *.fst
