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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol73")]
   public dynamic class Timeline_17 extends MovieClip
   {
      
      public var skip_btn:SimpleButton;
      
      public var skip_push_btn:SimpleButton;
      
      public function Timeline_17()
      {
         super();
         addFrameScript(0,this.frame1,5,this.frame6,11,this.frame12);
      }
      
      public function skip_on_F(param1:*) : void
      {
         MovieClip(root).se_F("f_push");
         stage.frameRate = MovieClip(root).fps_fff;
         this.skip_btn.removeEventListener(MouseEvent.CLICK,this.skip_on_F);
         gotoAndStop("on_push");
      }
      
      public function skip_off_F(param1:*) : void
      {
         MovieClip(root).se_F("f_push");
         stage.frameRate = MovieClip(root).fps_org;
         this.skip_push_btn.removeEventListener(MouseEvent.CLICK,this.skip_off_F);
         gotoAndStop("on");
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame6() : *
      {
         this.skip_btn.addEventListener(MouseEvent.CLICK,this.skip_on_F);
      }
      
      internal function frame12() : *
      {
         this.skip_push_btn.addEventListener(MouseEvent.CLICK,this.skip_off_F);
      }
   }
}

