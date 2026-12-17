package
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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol13")]
   public dynamic class MEDAL_UP extends MovieClip
   {
      
      public var medal:MovieClip;
      
      public function MEDAL_UP()
      {
         super();
         addFrameScript(0,this.frame1,5,this.frame6,11,this.frame12,32,this.frame33,33,this.frame34);
      }
      
      internal function frame1() : *
      {
         if(name.substr(0,1) == "b")
         {
            gotoAndStop("stay");
            this.visible = false;
         }
         else
         {
            this.gotoAndPlay("on");
         }
      }
      
      internal function frame6() : *
      {
         stop();
      }
      
      internal function frame12() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).se_F("medal_get");
         }
      }
      
      internal function frame33() : *
      {
         MovieClip(root).removeChild(this);
      }
      
      internal function frame34() : *
      {
         gotoAndStop("stay");
      }
   }
}

