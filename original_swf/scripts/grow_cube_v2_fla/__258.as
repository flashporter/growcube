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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol587")]
   public dynamic class __258 extends MovieClip
   {
      
      public var ball1:MovieClip;
      
      public var ball2:MovieClip;
      
      public var m7:MovieClip;
      
      public var MC_shoki:*;
      
      public function __258()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,7,this.frame8);
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.MC_shoki != 0)
            {
               this.MC_shoki = 0;
               MovieClip(root).mc_push_F(this);
            }
         }
         stop();
      }
      
      internal function frame2() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).paip = 4;
         }
      }
      
      internal function frame8() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.junbanNext();
            stop();
         }
      }
   }
}

