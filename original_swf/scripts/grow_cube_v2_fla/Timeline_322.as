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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol725")]
   public dynamic class Timeline_322 extends MovieClip
   {
      
      public var nemuke:MovieClip;
      
      public var m2:MovieClip;
      
      public var ttt:MovieClip;
      
      public var koudou:*;
      
      public function Timeline_322()
      {
         super();
         addFrameScript(0,this.frame1,24,this.frame25,30,this.frame31,53,this.frame54,57,this.frame58,65,this.frame66,97,this.frame98);
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            gotoAndStop("stay");
         }
      }
      
      internal function frame25() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
         }
      }
      
      internal function frame31() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).neteru = 0;
         }
      }
      
      internal function frame54() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            if(MovieClip(parent).yakuwari == 1)
            {
               MovieClip(parent).prevFrame();
            }
            else if(MovieClip(root).suigen == 0 && MovieClip(root).m3 == 1 && MovieClip(root).m7 == 2)
            {
               gotoAndPlay("koudou_on");
               MovieClip(root).hobbit_paip_in = 1;
               this.koudou = "paip";
            }
            else if(MovieClip(root).suigen == 0 && MovieClip(root).m5 == 1)
            {
               gotoAndPlay("koudou_on");
               MovieClip(parent).catch_chu = 1;
               this.koudou = "catch_ball";
            }
            else
            {
               MovieClip(root).all.end();
               MovieClip(parent).prevFrame();
            }
         }
      }
      
      internal function frame58() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.koudou == "paip")
            {
               MovieClip(parent).h_catch.gotoAndPlay("paip_go");
            }
            else
            {
               MovieClip(parent).h_catch.gotoAndPlay("on");
            }
            play();
         }
      }
      
      internal function frame66() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
         }
      }
      
      internal function frame98() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            MovieClip(parent).h_catch.gotoAndPlay("ore_no_turn");
         }
      }
   }
}

