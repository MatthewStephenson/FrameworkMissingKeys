
keyHoleW=17.2;
keyHoleD=17.2;
keyHoleR=3;

coverW=34;
coverD=113.5;
coverH=0.8;

holeX1=5.5;
holeX2=11;
holeY1=92;
holeY2=71;
holeX3=5.5;
holeX4=11;
holeY3=50;
holeY4=29;

$fn=22.5;

main();
module main()
{
  rotate([0,180,0]) // Flip for printing
  difference()
  {
    // Main body
    cube([coverW, coverD, coverH]);
    
    // Holes
    translate([holeX1, holeY1, 0]) keyHole();
    translate([holeX2, holeY2, 0]) keyHole();
    translate([holeX3, holeY3, 0]) keyHole();
    translate([holeX4, holeY4, 0]) keyHole();
  }
}


module keyHole()
{
  translate([0,0,-coverH/2])
  hull()
  {
    translate([keyHoleR,keyHoleR,0]) cylinder(r=keyHoleR, h=2*coverH);
    translate([keyHoleR,keyHoleD-keyHoleR,0]) cylinder(r=keyHoleR, h=2*coverH);
    translate([keyHoleW-keyHoleR,keyHoleD-keyHoleR,0]) cylinder(r=keyHoleR, h=2*coverH);
    translate([keyHoleW-keyHoleR,keyHoleR,0]) cylinder(r=keyHoleR, h=2*coverH);
  }
}