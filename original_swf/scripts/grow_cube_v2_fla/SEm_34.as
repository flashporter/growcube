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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol96")]
   public dynamic class SEm_34 extends MovieClip
   {
      
      public var se_off_btn:SimpleButton;
      
      public var se_on_btn:SimpleButton;
      
      public function SEm_34()
      {
         super();
         addFrameScript(0,this.frame1,6,this.frame7);
      }
      
      public function se_off_F(param1:*) : void
      {
         MovieClip(root).se_F("f_push");
         MovieClip(root).se_on = false;
         MovieClip(root).save_F("S_iroiro","se_on",MovieClip(root).se_on);
         this.se_off_btn.removeEventListener(MouseEvent.MOUSE_DOWN,this.se_off_F);
         gotoAndStop("OFF");
      }
      
      public function se_on_F(param1:*) : void
      {
         MovieClip(root).se_F("f_push");
         MovieClip(root).se_on = true;
         MovieClip(root).save_F("S_iroiro","se_on",MovieClip(root).se_on);
         this.se_on_btn.removeEventListener(MouseEvent.MOUSE_DOWN,this.se_on_F);
         gotoAndStop("ON");
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root).se_on == false)
         {
            gotoAndStop("OFF");
         }
         else
         {
            gotoAndStop("ON");
         }
         this.se_off_btn.addEventListener(MouseEvent.MOUSE_DOWN,this.se_off_F);
      }
      
      internal function frame7() : *
      {
         this.se_on_btn.addEventListener(MouseEvent.MOUSE_DOWN,this.se_on_F);
      }
   }
}

