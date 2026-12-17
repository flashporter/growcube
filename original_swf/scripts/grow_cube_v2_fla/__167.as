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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol379")]
   public dynamic class __167 extends MovieClip
   {
      
      public var m7:MovieClip;
      
      public function __167()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,10,this.frame11);
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame2() : *
      {
         MovieClip(root).paip = 6;
      }
      
      internal function frame11() : *
      {
         stop();
         MovieClip(root).max_i = MovieClip(root).max_i + 1;
         MovieClip(parent).p2.nextFrame();
         MovieClip(root).all.junbanNext();
      }
   }
}

