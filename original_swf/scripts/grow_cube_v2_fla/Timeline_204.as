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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol474")]
   public dynamic class Timeline_204 extends MovieClip
   {
      
      public var yuge:MovieClip;
      
      public var MC_shoki:*;
      
      public var junban_ari:*;
      
      public function Timeline_204()
      {
         super();
         addFrameScript(0,this.frame1,11,this.frame12);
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
         this.junban_ari = 0;
         stop();
      }
      
      internal function frame12() : *
      {
         stop();
         this.junban_ari = 1;
         this.yuge.gotoAndPlay("on");
      }
   }
}

