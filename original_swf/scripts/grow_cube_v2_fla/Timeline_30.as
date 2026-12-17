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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol101")]
   public dynamic class Timeline_30 extends MovieClip
   {
      
      public var bgm_se:MovieClip;
      
      public var sound_on_btn:SimpleButton;
      
      public var sound_btn:SimpleButton;
      
      public function Timeline_30()
      {
         super();
         addFrameScript(0,this.frame1,6,this.frame7);
      }
      
      public function click_on_F(param1:*) : void
      {
         MovieClip(root).se_F("f_push");
         this.sound_btn.removeEventListener(MouseEvent.MOUSE_DOWN,this.click_on_F);
         gotoAndStop("on");
      }
      
      public function click_off_F(param1:*) : void
      {
         MovieClip(root).se_F("f_push");
         this.sound_on_btn.removeEventListener(MouseEvent.MOUSE_DOWN,this.click_off_F);
         gotoAndStop("stay");
      }
      
      internal function frame1() : *
      {
         stop();
         this.sound_btn.addEventListener(MouseEvent.MOUSE_DOWN,this.click_on_F);
      }
      
      internal function frame7() : *
      {
         this.sound_on_btn.addEventListener(MouseEvent.MOUSE_DOWN,this.click_off_F);
      }
   }
}

