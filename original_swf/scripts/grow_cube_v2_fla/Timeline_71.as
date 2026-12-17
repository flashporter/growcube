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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol175")]
   public dynamic class Timeline_71 extends MovieClip
   {
      
      public var m20:MovieClip;
      
      public var m2:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_71()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,8,this.frame9,23,this.frame24,48,this.frame49);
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
         nextFrame();
      }
      
      internal function frame2() : *
      {
         stop();
      }
      
      internal function frame9() : *
      {
         stop();
      }
      
      internal function frame24() : *
      {
         stop();
         MovieClip(root).all.gold.gotoAndPlay("on");
      }
      
      internal function frame49() : *
      {
         stop();
         MovieClip(root).suigen = 0;
         MovieClip(root).all.junbanNext();
      }
   }
}

