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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol433")]
   public dynamic class Timeline_192 extends MovieClip
   {
      
      public var ball1:MovieClip;
      
      public var m16:MovieClip;
      
      public function Timeline_192()
      {
         super();
         addFrameScript(0,this.frame1,5,this.frame6,36,this.frame37,51,this.frame52,73,this.frame74,96,this.frame97);
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame6() : *
      {
         play();
      }
      
      internal function frame37() : *
      {
         MovieClip(root).m3 = 0;
         MovieClip(root).all.max_check();
         MovieClip(root).panel.gotoAndPlay("finish");
         gotoAndStop(1);
      }
      
      internal function frame52() : *
      {
         MovieClip(root).all.hone.p1.kame_head.gotoAndPlay("bound");
      }
      
      internal function frame74() : *
      {
         MovieClip(root).m3 = 0;
         MovieClip(root).all.max_check();
         MovieClip(root).panel.gotoAndPlay("finish");
      }
      
      internal function frame97() : *
      {
         gotoAndStop(1);
      }
   }
}

