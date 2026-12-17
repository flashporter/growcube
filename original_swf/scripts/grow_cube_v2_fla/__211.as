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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol496")]
   public dynamic class __211 extends MovieClip
   {
      
      public var m8:MovieClip;
      
      public var b1:MovieClip;
      
      public var b2:MovieClip;
      
      public var m12:MovieClip;
      
      public var b3:MovieClip;
      
      public var m15:MovieClip;
      
      public var MC_shoki:*;
      
      public var i:uint;
      
      public function __211()
      {
         super();
         addFrameScript(0,this.frame1,17,this.frame18,23,this.frame24,24,this.frame25,27,this.frame28,30,this.frame31,38,this.frame39,64,this.frame65,70,this.frame71,72,this.frame73,88,this.frame89,91,this.frame92);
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
         gotoAndStop("stay");
      }
      
      internal function frame18() : *
      {
         if(MovieClip(root).dodai == 1)
         {
            gotoAndPlay("d1");
            MovieClip(root).bane = 1;
         }
         else
         {
            gotoAndPlay("d0");
            MovieClip(root).bane = 2;
         }
      }
      
      internal function frame24() : *
      {
         this.b1.gotoAndPlay("on");
         this.b2.gotoAndPlay("on");
         this.b3.gotoAndPlay("on");
      }
      
      internal function frame25() : *
      {
         MovieClip(root).bane_ok = 1;
         stop();
         MovieClip(root).all.junbanNext();
      }
      
      internal function frame28() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
      
      internal function frame31() : *
      {
         this.i = 1;
         while(this.i <= 3)
         {
            this["b" + this.i].gotoAndPlay("kinoko");
            ++this.i;
         }
         this.i = 1;
         while(this.i <= 3)
         {
            this["b" + this.i].b1.play();
            ++this.i;
         }
         stop();
      }
      
      internal function frame39() : *
      {
         stop();
         MovieClip(root).max_i = MovieClip(root).max_i + 1;
         if(MovieClip(root).hone > 0)
         {
            MovieClip(root).all.hone.gotoAndPlay("taki");
         }
         else
         {
            MovieClip(root).all.play();
         }
      }
      
      internal function frame65() : *
      {
         this.b1.gotoAndPlay("on");
         this.b2.gotoAndPlay("on");
         this.b3.gotoAndPlay("on");
      }
      
      internal function frame71() : *
      {
         stop();
         MovieClip(root).all.junbanNext();
      }
      
      internal function frame73() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
      
      internal function frame89() : *
      {
         stop();
      }
      
      internal function frame92() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
   }
}

