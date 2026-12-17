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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol20")]
   public dynamic class LEVEL_UP extends MovieClip
   {
      
      public function LEVEL_UP()
      {
         super();
         addFrameScript(0,this.frame1,5,this.frame6,11,this.frame12,26,this.frame27,27,this.frame28);
      }
      
      internal function frame1() : *
      {
         if(name.substr(0,1) == "b")
         {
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
            ++MovieClip(root).lv_count;
            MovieClip(root).se_F("lv_up");
         }
      }
      
      internal function frame27() : *
      {
         MovieClip(parent).removeChild(this);
      }
      
      internal function frame28() : *
      {
         gotoAndStop("stay");
      }
   }
}

