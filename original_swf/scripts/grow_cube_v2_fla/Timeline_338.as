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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol879")]
   public dynamic class Timeline_338 extends MovieClip
   {
      
      public var m9:MovieClip;
      
      public var b117:MovieClip;
      
      public var MC_shoki:*;
      
      public var takusu:*;
      
      public function Timeline_338()
      {
         super();
         addFrameScript(0,this.frame1,4,this.frame5,5,this.frame6,23,this.frame24,37,this.frame38);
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
         this.takusu = 0;
      }
      
      internal function frame5() : *
      {
         if(name != "daiza02")
         {
            stop();
         }
         if(name == "daiza01" && this.takusu == 1)
         {
            MovieClip(parent).nextFrame();
         }
      }
      
      internal function frame6() : *
      {
         stop();
      }
      
      internal function frame24() : *
      {
         stop();
      }
      
      internal function frame38() : *
      {
         stop();
         if(name == "daiza03")
         {
            MovieClip(root).max_i = MovieClip(root).max_i + 1;
            if(MovieClip(root).bane_ok == 1)
            {
               MovieClip(root).all.p8.gotoAndPlay("kinoko");
            }
            else if(MovieClip(root).hone > 0)
            {
               MovieClip(root).all.hone.gotoAndPlay("taki");
            }
            else
            {
               MovieClip(root).all.play();
            }
         }
      }
   }
}

