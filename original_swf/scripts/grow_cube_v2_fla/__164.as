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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol427")]
   public dynamic class __164 extends MovieClip
   {
      
      public var p2:MovieClip;
      
      public var p6:MovieClip;
      
      public var ball_guruguru:MovieClip;
      
      public var ball:MovieClip;
      
      public var m25:MovieClip;
      
      public var hobbit_guruguru:MovieClip;
      
      public var m7:MovieClip;
      
      public var MC_shoki:*;
      
      public var shoki:*;
      
      public function __164()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,10,this.frame11,53,this.frame54,57,this.frame58,96,this.frame97,116,this.frame117,134,this.frame135,153,this.frame154,163,this.frame164,193,this.frame194,226,this.frame227);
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
      }
      
      internal function frame2() : *
      {
         MovieClip(root).paip = 2;
         MovieClip(root).all.t4.paip01.p.nextFrame();
      }
      
      internal function frame11() : *
      {
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame54() : *
      {
         MovieClip(root).all.t7.gotoAndPlay("ball_start");
         MovieClip(root).all.t4.gotoAndPlay("ball_start");
         this.ball.gotoAndStop("non");
         if(MovieClip(root).kick_first != 0)
         {
            MovieClip(root).all.t7.kubi.gotoAndPlay("kaeru");
         }
         ++MovieClip(root).kick_first;
      }
      
      internal function frame58() : *
      {
         stop();
      }
      
      internal function frame97() : *
      {
         gotoAndStop("hobbit_paip_in_stay");
      }
      
      internal function frame117() : *
      {
         stop();
         MovieClip(root).all.end();
         MovieClip(root).all.prevFrame();
      }
      
      internal function frame135() : *
      {
         MovieClip(root).paip_wakka = 1;
         MovieClip(root).all.t4.paip01.visible = false;
         this.shoki = 1;
      }
      
      internal function frame154() : *
      {
         stop();
         MovieClip(root).all.junbanNext();
      }
      
      internal function frame164() : *
      {
         this.ball_guruguru.gotoAndPlay("go");
      }
      
      internal function frame194() : *
      {
         stop();
         this.hobbit_guruguru.gotoAndPlay("go");
      }
      
      internal function frame227() : *
      {
         gotoAndPlay("kick_wakka");
      }
   }
}

