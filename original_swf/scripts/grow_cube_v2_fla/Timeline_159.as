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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol436")]
   public dynamic class Timeline_159 extends MovieClip
   {
      
      public var kubi:MovieClip;
      
      public var ball1:MovieClip;
      
      public var mi:MovieClip;
      
      public var ball2:MovieClip;
      
      public var ball3:MovieClip;
      
      public var paip01:MovieClip;
      
      public var kubi_ball:MovieClip;
      
      public var kubi_nashi:MovieClip;
      
      public var paip02:MovieClip;
      
      public var paip03:MovieClip;
      
      public var ttt:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_159()
      {
         super();
         addFrameScript(0,this.frame1,7,this.frame8,14,this.frame15,20,this.frame21,27,this.frame28,33,this.frame34,46,this.frame47,51,this.frame52,53,this.frame54,58,this.frame59,64,this.frame65,89,this.frame90,90,this.frame91,100,this.frame101);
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
      
      internal function frame8() : *
      {
         stop();
      }
      
      internal function frame15() : *
      {
         stop();
      }
      
      internal function frame21() : *
      {
         stop();
      }
      
      internal function frame28() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            MovieClip(root).tane = 4;
         }
      }
      
      internal function frame34() : *
      {
         stop();
      }
      
      internal function frame47() : *
      {
         stop();
      }
      
      internal function frame52() : *
      {
         stop();
      }
      
      internal function frame54() : *
      {
         prevFrame();
      }
      
      internal function frame59() : *
      {
         if(MovieClip(root) != null)
         {
            if(name == "t7")
            {
               this.ball2.visible = false;
            }
            else if(name == "t4")
            {
               this.ball1.visible = false;
               this.ball2.visible = false;
            }
         }
      }
      
      internal function frame65() : *
      {
         if(MovieClip(root) != null)
         {
            if(name == "t7")
            {
               this.ball1.visible = false;
               this.ball2.visible = false;
            }
            else if(name == "t4")
            {
               this.ball2.visible = true;
            }
         }
      }
      
      internal function frame90() : *
      {
         if(MovieClip(root) != null)
         {
            if(name == "t7")
            {
               this.ball1.visible = false;
               this.ball3.visible = false;
            }
            else if(name == "t4")
            {
               this.ball3.visible = true;
               this.ball1.visible = false;
            }
         }
      }
      
      internal function frame91() : *
      {
         if(MovieClip(root) != null)
         {
            if(name == "t7")
            {
               this.ball1.visible = false;
               this.ball3.visible = false;
            }
            else if(name == "t4")
            {
               this.ball3.visible = true;
               this.ball1.visible = false;
            }
         }
      }
      
      internal function frame101() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            if(MovieClip(root).mode_i == "tsuujou")
            {
               if(name == "t7")
               {
                  MovieClip(root).all.paip4_5.paip4.ball1.gotoAndPlay("on");
                  MovieClip(root).all.paip4_5.paip4.ball2.gotoAndPlay("on");
               }
            }
         }
      }
   }
}

