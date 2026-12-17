package grow_cube_v2_fla
{
   import adobe.utils.*;
   import flash.accessibility.*;
   import flash.desktop.*;
   import flash.display.*;
   import flash.errors.*;
   import flash.events.*;
   import flash.external.*;
   import flash.filters.*;
   import flash.geom.*;
   import flash.globalization.*;
   import flash.media.*;
   import flash.net.*;
   import flash.net.drm.*;
   import flash.printing.*;
   import flash.profiler.*;
   import flash.sampler.*;
   import flash.sensors.*;
   import flash.system.*;
   import flash.text.*;
   import flash.text.engine.*;
   import flash.text.ime.*;
   import flash.ui.*;
   import flash.utils.*;
   import flash.xml.*;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol606")]
   public dynamic class scpt__269 extends MovieClip
   {
      
      public var m2:MovieClip;
      
      public var MC_shoki:*;
      
      public var k:*;
      
      public function scpt__269()
      {
         super();
         addFrameScript(0,this.frame1,7,this.frame8,8,this.frame9,9,this.frame10,10,this.frame11,11,this.frame12,12,this.frame13,13,this.frame14,14,this.frame15,15,this.frame16,16,this.frame17,17,this.frame18,18,this.frame19,19,this.frame20,22,this.frame23,23,this.frame24,25,this.frame26,26,this.frame27,31,this.frame32,36,this.frame37);
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.MC_shoki != 0)
            {
               this.MC_shoki = 0;
               MovieClip(root).mc_push_F(this);
            }
         }
         this.k = 10;
         gotoAndStop("stay");
      }
      
      internal function frame8() : *
      {
         MovieClip(parent).b1_64.gotoAndPlay("water");
      }
      
      internal function frame9() : *
      {
         MovieClip(parent).b1_30.gotoAndPlay("water");
      }
      
      internal function frame10() : *
      {
         MovieClip(parent).b1_27.gotoAndPlay("water");
         MovieClip(parent).b1_28.gotoAndPlay("water");
         MovieClip(parent).b1_29.gotoAndPlay("water");
      }
      
      internal function frame11() : *
      {
         MovieClip(parent).b2_5.gotoAndPlay("water2");
         MovieClip(parent).b2_6.gotoAndPlay("water2");
         MovieClip(parent).b2_7.gotoAndPlay("water2");
      }
      
      internal function frame12() : *
      {
         MovieClip(parent).b3_28.gotoAndPlay("water2");
         MovieClip(parent).b3_29.gotoAndPlay("water2");
         MovieClip(parent).b3_30.gotoAndPlay("water2");
      }
      
      internal function frame13() : *
      {
         MovieClip(parent).b5_22.gotoAndPlay("water3");
         MovieClip(parent).b5_23.gotoAndPlay("water3");
         MovieClip(parent).b5_24.gotoAndPlay("water3");
      }
      
      internal function frame14() : *
      {
         MovieClip(parent).b4_20.gotoAndPlay("water3");
         MovieClip(parent).b4_21.gotoAndPlay("water3");
         MovieClip(parent).b4_22.gotoAndPlay("water3");
      }
      
      internal function frame15() : *
      {
         MovieClip(parent).b6_13.gotoAndPlay("water2");
         MovieClip(parent).b6_14.gotoAndPlay("water2");
         MovieClip(parent).b6_15.gotoAndPlay("water2");
      }
      
      internal function frame16() : *
      {
         MovieClip(parent).b6_10.gotoAndPlay("water");
         MovieClip(parent).b6_11.gotoAndPlay("water");
         MovieClip(parent).b6_12.gotoAndPlay("water");
      }
      
      internal function frame17() : *
      {
         MovieClip(parent).b6_7.gotoAndPlay("water");
         MovieClip(parent).b6_8.gotoAndPlay("water");
         MovieClip(parent).b6_9.gotoAndPlay("water");
      }
      
      internal function frame18() : *
      {
         MovieClip(parent).b6_2.gotoAndPlay("water");
         MovieClip(parent).b6_3.gotoAndPlay("water");
         MovieClip(parent).b6_4.gotoAndPlay("water");
      }
      
      internal function frame19() : *
      {
         MovieClip(parent).b6_5.gotoAndPlay("water");
         MovieClip(parent).b6_1.gotoAndPlay("water");
      }
      
      internal function frame20() : *
      {
         MovieClip(parent).b6_6.gotoAndPlay("water");
         MovieClip(parent).daiza01.gotoAndPlay("kotaki");
      }
      
      internal function frame23() : *
      {
         MovieClip(parent).b6_16.gotoAndPlay("water");
      }
      
      internal function frame24() : *
      {
         MovieClip(parent).daiza02.gotoAndPlay("kotaki");
      }
      
      internal function frame26() : *
      {
         MovieClip(parent).b6_17.gotoAndPlay("water");
      }
      
      internal function frame27() : *
      {
         MovieClip(parent).daiza03.gotoAndPlay("kotaki");
      }
      
      internal function frame32() : *
      {
         stop();
         MovieClip(root).dandan_taki = 1;
         MovieClip(parent).play();
      }
      
      internal function frame37() : *
      {
         this.k += 1;
         if(this.k >= 26)
         {
            stop();
            MovieClip(parent).play();
         }
         else
         {
            gotoAndPlay("on2");
         }
      }
   }
}

