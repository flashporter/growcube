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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol353")]
   public dynamic class __162 extends MovieClip
   {
      
      public var p:MovieClip;
      
      public var MC_shoki:*;
      
      public function __162()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,10,this.frame11);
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
         MovieClip(root).paip = 1;
      }
      
      internal function frame11() : *
      {
         MovieClip(root).all.junbanNext();
         stop();
      }
   }
}

