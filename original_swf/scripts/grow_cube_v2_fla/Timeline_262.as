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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol592")]
   public dynamic class Timeline_262 extends MovieClip
   {
      
      public var MC_shoki:*;
      
      public function Timeline_262()
      {
         super();
         addFrameScript(0,this.frame1,7,this.frame8,9,this.frame10);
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
      
      internal function frame8() : *
      {
         if(MovieClip(root).hone <= 2)
         {
            MovieClip(parent).hone.p1.play();
            prevFrame();
         }
         else if(MovieClip(root).hone == 3 && MovieClip(root).hone_rakka == 1 && MovieClip(root).ikikaeri == 0)
         {
            MovieClip(parent).hone.p1.gotoAndPlay("gaikotsu");
            nextFrame();
         }
      }
      
      internal function frame10() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
   }
}

