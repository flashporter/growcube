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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol376")]
   public dynamic class __166 extends MovieClip
   {
      
      public var ball1:MovieClip;
      
      public function __166()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,13,this.frame14,22,this.frame23,25,this.frame26);
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame2() : *
      {
         stop();
      }
      
      internal function frame14() : *
      {
         stop();
      }
      
      internal function frame23() : *
      {
         MovieClip(parent.parent).kubi_ball.gotoAndStop("non");
      }
      
      internal function frame26() : *
      {
         MovieClip(parent).ball.gotoAndStop("on_stay");
         stop();
      }
   }
}

