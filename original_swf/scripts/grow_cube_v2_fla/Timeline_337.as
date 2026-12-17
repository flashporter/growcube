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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol823")]
   public dynamic class Timeline_337 extends MovieClip
   {
      
      public var m9:MovieClip;
      
      public function Timeline_337()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,46,this.frame47);
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame2() : *
      {
         if(MovieClip(root).hashi == 4)
         {
            prevFrame();
         }
      }
      
      internal function frame47() : *
      {
         MovieClip(parent).o2.gotoAndPlay("hashigo_go");
         MovieClip(root).hashigo = 1;
         if(MovieClip(root).lv6_frame == MovieClip(parent).currentFrame)
         {
            if(MovieClip(root).seiki != 1)
            {
               MovieClip(parent).prevFrame();
            }
         }
      }
   }
}

