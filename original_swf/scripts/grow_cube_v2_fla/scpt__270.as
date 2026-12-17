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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol607")]
   public dynamic class scpt__270 extends MovieClip
   {
      
      public var MC_shoki:*;
      
      public var k:*;
      
      public var i:uint;
      
      public function scpt__270()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,2,this.frame3,3,this.frame4,4,this.frame5,5,this.frame6,6,this.frame7,7,this.frame8,8,this.frame9,9,this.frame10,10,this.frame11,11,this.frame12,12,this.frame13,13,this.frame14,14,this.frame15,15,this.frame16,16,this.frame17,17,this.frame18,20,this.frame21,21,this.frame22,23,this.frame24,24,this.frame25,29,this.frame30);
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
         stop();
         this.k = 10;
      }
      
      internal function frame2() : *
      {
         this.i = 1;
         while(this.i <= 9)
         {
            MovieClip(root).all["b1_" + this.i].gotoAndPlay("gold");
            ++this.i;
         }
      }
      
      internal function frame3() : *
      {
         MovieClip(parent).b1_26.gotoAndPlay("gold");
      }
      
      internal function frame4() : *
      {
         MovieClip(root).bgm_F("lvl3");
         MovieClip(parent)["b1_" + this.k].gotoAndPlay("gold");
      }
      
      internal function frame5() : *
      {
         this.k += 1;
         if(this.k >= 26)
         {
            MovieClip(root).all.ootaki.gotoAndPlay("gold");
         }
         else
         {
            gotoAndPlay("on2");
         }
      }
      
      internal function frame6() : *
      {
         MovieClip(parent).b1_64.gotoAndPlay("gold");
      }
      
      internal function frame7() : *
      {
         MovieClip(parent).b1_30.gotoAndPlay("gold");
      }
      
      internal function frame8() : *
      {
         MovieClip(parent).b1_27.gotoAndPlay("gold");
         MovieClip(parent).b1_28.gotoAndPlay("gold");
         MovieClip(parent).b1_29.gotoAndPlay("gold");
      }
      
      internal function frame9() : *
      {
         MovieClip(parent).b2_5.gotoAndPlay("gold2");
         MovieClip(parent).b2_6.gotoAndPlay("gold2");
         MovieClip(parent).b2_7.gotoAndPlay("gold2");
      }
      
      internal function frame10() : *
      {
         MovieClip(parent).b3_28.gotoAndPlay("gold2");
         MovieClip(parent).b3_29.gotoAndPlay("gold2");
         MovieClip(parent).b3_30.gotoAndPlay("gold2");
      }
      
      internal function frame11() : *
      {
         MovieClip(parent).b5_22.gotoAndPlay("gold3");
         MovieClip(parent).b5_23.gotoAndPlay("gold3");
         MovieClip(parent).b5_24.gotoAndPlay("gold3");
      }
      
      internal function frame12() : *
      {
         MovieClip(parent).b4_20.gotoAndPlay("gold3");
         MovieClip(parent).b4_21.gotoAndPlay("gold3");
         MovieClip(parent).b4_22.gotoAndPlay("gold3");
      }
      
      internal function frame13() : *
      {
         MovieClip(parent).b6_13.gotoAndPlay("gold2");
         MovieClip(parent).b6_14.gotoAndPlay("gold2");
         MovieClip(parent).b6_15.gotoAndPlay("gold2");
      }
      
      internal function frame14() : *
      {
         MovieClip(parent).b6_10.gotoAndPlay("gold");
         MovieClip(parent).b6_11.gotoAndPlay("gold");
         MovieClip(parent).b6_12.gotoAndPlay("gold");
      }
      
      internal function frame15() : *
      {
         MovieClip(parent).b6_7.gotoAndPlay("gold");
         MovieClip(parent).b6_8.gotoAndPlay("gold");
         MovieClip(parent).b6_9.gotoAndPlay("gold");
      }
      
      internal function frame16() : *
      {
         MovieClip(parent).b6_2.gotoAndPlay("gold");
         MovieClip(parent).b6_3.gotoAndPlay("gold");
         MovieClip(parent).b6_4.gotoAndPlay("gold");
      }
      
      internal function frame17() : *
      {
         MovieClip(parent).b6_5.gotoAndPlay("gold");
         MovieClip(parent).b6_1.gotoAndPlay("gold");
      }
      
      internal function frame18() : *
      {
         MovieClip(parent).daiza01.gotoAndPlay("gold");
         MovieClip(parent).b6_6.gotoAndPlay("gold");
      }
      
      internal function frame21() : *
      {
         MovieClip(parent).b6_16.gotoAndPlay("gold");
      }
      
      internal function frame22() : *
      {
         MovieClip(parent).daiza02.gotoAndPlay("gold");
      }
      
      internal function frame24() : *
      {
         MovieClip(parent).b6_17.gotoAndPlay("gold");
      }
      
      internal function frame25() : *
      {
         MovieClip(parent).daiza03.gotoAndPlay("gold");
      }
      
      internal function frame30() : *
      {
         stop();
      }
   }
}

