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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol579")]
   public dynamic class Timeline_257 extends MovieClip
   {
      
      public var ball1:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_257()
      {
         super();
         addFrameScript(0,this.frame1,5,this.frame6,28,this.frame29);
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
      }
      
      internal function frame6() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).b_frame = currentFrame + 1;
            MovieClip(parent).nextFrame();
         }
      }
      
      internal function frame29() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            MovieClip(root).all.grow.gotoAndPlay("go");
         }
      }
   }
}

