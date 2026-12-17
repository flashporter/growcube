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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol580")]
   public dynamic class __255 extends MovieClip
   {
      
      public var balll:MovieClip;
      
      public var m7:MovieClip;
      
      public var MC_shoki:*;
      
      public var b_frame:*;
      
      public function __255()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,7,this.frame8,9,this.frame10,19,this.frame20);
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
         this.b_frame = 6;
      }
      
      internal function frame2() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).paip = 5;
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
      
      internal function frame10() : *
      {
         if(MovieClip(root) != null)
         {
            this.balll.gotoAndPlay(this.b_frame);
         }
      }
      
      internal function frame20() : *
      {
         stop();
      }
   }
}

