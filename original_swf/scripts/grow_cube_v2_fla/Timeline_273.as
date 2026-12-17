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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol625")]
   public dynamic class Timeline_273 extends MovieClip
   {
      
      public var tsubo:MovieClip;
      
      public var m14:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_273()
      {
         super();
         addFrameScript(0,this.frame1,29,this.frame30);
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
            if(name == "tsubo")
            {
               if(MovieClip(root).tsubo_sechi == 0)
               {
                  this.visible = false;
                  stop();
               }
               else if(MovieClip(root).tsubo_ware == 1)
               {
                  this.gotoAndStop("ware");
               }
               else
               {
                  this.visible = true;
                  stop();
               }
            }
            else
            {
               visible = false;
               stop();
            }
         }
      }
      
      internal function frame30() : *
      {
         stop();
         MovieClip(root).tsubo_ware = 1;
         MovieClip(root).m6 = 0;
         if(MovieClip(root).taimatsu_on == 0)
         {
            MovieClip(root).m10 = 0;
         }
         MovieClip(parent).play();
      }
   }
}

