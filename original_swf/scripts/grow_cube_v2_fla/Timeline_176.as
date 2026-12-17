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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol398")]
   public dynamic class Timeline_176 extends MovieClip
   {
      
      public var ball:MovieClip;
      
      public var k:*;
      
      public var k_max:*;
      
      public function Timeline_176()
      {
         super();
         addFrameScript(0,this.frame1,48,this.frame49,110,this.frame111);
      }
      
      internal function frame1() : *
      {
         this.k = 0;
         this.k_max = 2;
      }
      
      internal function frame49() : *
      {
         if(MovieClip(root) != null)
         {
            ++this.k;
            if(this.k > this.k_max)
            {
               this.k = 0;
               gotoAndPlay("tomaru");
            }
            else
            {
               gotoAndPlay("go");
            }
         }
      }
      
      internal function frame111() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).hobbit_guruguru.tomare = 1;
            gotoAndStop("stay");
         }
         else
         {
            stop();
         }
      }
   }
}

