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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol67")]
   public dynamic class Timeline_12 extends MovieClip
   {
      
      public var retry_btn:SimpleButton;
      
      public function Timeline_12()
      {
         super();
         addFrameScript(0,this.frame1,3,this.frame4,8,this.frame9,16,this.frame17);
      }
      
      public function click_F(param1:*) : void
      {
         SoundMixer.stopAll();
         MovieClip(root).se_F("f_push");
         MovieClip(root).bgm_F("lvl0");
         MovieClip(root).footer.f_skip.gotoAndStop("off");
         MovieClip(root).panel_zumi_i = 0;
         MovieClip(root).junban = [];
         MovieClip(root).maku.gotoAndPlay("retry");
         MovieClip(root).footer.f_skip.gotoAndStop("off");
         stage.frameRate = MovieClip(root).fps_org;
         MovieClip(root).fps_i = MovieClip(root).fps_org;
         var _loc2_:uint = 1;
         while(_loc2_ <= MovieClip(root).panel_i)
         {
            if(MovieClip(root)["ppp" + _loc2_] == 1)
            {
               MovieClip(root).panel["p" + _loc2_].gotoAndStop("kinshi");
            }
            _loc2_++;
         }
         gotoAndStop("off");
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame4() : *
      {
         this.retry_btn.addEventListener(MouseEvent.CLICK,this.click_F);
      }
      
      internal function frame9() : *
      {
         this.retry_btn.addEventListener(MouseEvent.CLICK,this.click_F);
      }
      
      internal function frame17() : *
      {
         this.retry_btn.removeEventListener(MouseEvent.CLICK,this.click_F);
         gotoAndStop("off_stay");
      }
   }
}

