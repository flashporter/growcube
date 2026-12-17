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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol98")]
   public dynamic class BGMm_37 extends MovieClip
   {
      
      public var bgm_off_btn:SimpleButton;
      
      public var bgm_on_btn:SimpleButton;
      
      public function BGMm_37()
      {
         super();
         addFrameScript(0,this.frame1,6,this.frame7);
      }
      
      public function bgm_off_F(param1:*) : void
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).se_F("f_push");
            MovieClip(root).bgm_on = false;
            MovieClip(root).save_F("S_iroiro","bgm_on",MovieClip(root).bgm_on);
            MovieClip(root).s_bgm.gotoAndPlay("OFF");
            this.bgm_off_btn.removeEventListener(MouseEvent.MOUSE_DOWN,this.bgm_off_F);
            gotoAndStop("OFF");
         }
      }
      
      public function bgm_on_F(param1:*) : void
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).se_F("f_push");
            MovieClip(root).bgm_on = true;
            MovieClip(root).save_F("S_iroiro","bgm_on",MovieClip(root).bgm_on);
            MovieClip(root).bgm_F(MovieClip(root).now_bgm);
            this.bgm_on_btn.removeEventListener(MouseEvent.MOUSE_DOWN,this.bgm_on_F);
            gotoAndStop("ON");
         }
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root).bgm_on == false)
         {
            gotoAndStop("OFF");
         }
         else
         {
            gotoAndStop("ON");
         }
         this.bgm_off_btn.addEventListener(MouseEvent.MOUSE_DOWN,this.bgm_off_F);
      }
      
      internal function frame7() : *
      {
         this.bgm_on_btn.addEventListener(MouseEvent.MOUSE_DOWN,this.bgm_on_F);
      }
   }
}

