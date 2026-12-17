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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol166")]
   public dynamic class Timeline_70 extends MovieClip
   {
      
      public function Timeline_70()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      internal function frame1() : *
      {
         if(name == "chijou_mae")
         {
            if(MovieClip(root).tounyu == 0)
            {
               this.visible = false;
            }
         }
         else if(name == "h2")
         {
            if(MovieClip(root).paip_hole == 0)
            {
               this.visible = false;
            }
         }
      }
   }
}

