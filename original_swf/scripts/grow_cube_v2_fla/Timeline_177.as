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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol426")]
   public dynamic class Timeline_177 extends MovieClip
   {
      
      public var tomare:*;
      
      public function Timeline_177()
      {
         super();
         addFrameScript(0,this.frame1,54,this.frame55);
      }
      
      internal function frame1() : *
      {
         this.tomare = 0;
         stop();
      }
      
      internal function frame55() : *
      {
         if(MovieClip(root) != null)
         {
            if(MovieClip(parent).shoki == 1)
            {
               MovieClip(parent).shoki = 0;
               MovieClip(root).all.max_check();
               MovieClip(root).panel.gotoAndPlay("finish");
            }
            if(this.tomare == 0)
            {
               gotoAndPlay("go");
            }
            else
            {
               this.tomare = 0;
               MovieClip(parent).play();
               gotoAndStop("stay");
            }
         }
         else
         {
            stop();
         }
      }
   }
}

