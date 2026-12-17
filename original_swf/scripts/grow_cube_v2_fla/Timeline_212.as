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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol494")]
   public dynamic class Timeline_212 extends MovieClip
   {
      
      public var b1:MovieClip;
      
      public var b2:MovieClip;
      
      public var b3:MovieClip;
      
      public var b4:MovieClip;
      
      public var b5:MovieClip;
      
      public var b6:MovieClip;
      
      public var b7:MovieClip;
      
      public var m18:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_212()
      {
         super();
         addFrameScript(0,this.frame1,10,this.frame11,33,this.frame34,47,this.frame48,72,this.frame73);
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
         stop();
      }
      
      internal function frame11() : *
      {
         gotoAndStop(1);
      }
      
      internal function frame34() : *
      {
         stop();
      }
      
      internal function frame48() : *
      {
         gotoAndStop("stay");
      }
      
      internal function frame73() : *
      {
         stop();
         MovieClip(root).all.max_check();
         MovieClip(root).panel.gotoAndPlay("finish");
      }
   }
}

