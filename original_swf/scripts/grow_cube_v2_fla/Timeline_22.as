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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol78")]
   public dynamic class Timeline_22 extends MovieClip
   {
      
      public var btn_link:SimpleButton;
      
      public var url:URLRequest;
      
      public function Timeline_22()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      public function click_F(param1:*) : void
      {
         MovieClip(root).se_F("f_push");
         if(MovieClip(root).lang_i == "ja")
         {
            this.url = new URLRequest("http://www.eyezmaze.com/jp");
         }
         else if(MovieClip(root).lang_i == "fr")
         {
            this.url = new URLRequest("http://www.fr.eyezmaze.com/");
         }
         else if(MovieClip(root).lang_i == "es")
         {
            this.url = new URLRequest("http://www.es.eyezmaze.com/");
         }
         else if(MovieClip(root).lang_i == "zh-TW")
         {
            this.url = new URLRequest("http://www.zh-tw.eyezmaze.com/");
         }
         else if(MovieClip(root).lang_i == "ko")
         {
            this.url = new URLRequest("http://www.ko.eyezmaze.com/");
         }
         else
         {
            this.url = new URLRequest("http://www.eyezmaze.com/");
         }
         navigateToURL(this.url,"_blank");
      }
      
      internal function frame1() : *
      {
         this.btn_link.addEventListener(MouseEvent.CLICK,this.click_F);
      }
   }
}

