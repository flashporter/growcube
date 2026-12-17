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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol223")]
   public dynamic class Timeline_100 extends MovieClip
   {
      
      public var m22:MovieClip;
      
      public var k_org:MovieClip;
      
      public var p:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_100()
      {
         super();
         addFrameScript(0,this.frame1,29,this.frame30);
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
         gotoAndStop("stay");
      }
      
      internal function frame30() : *
      {
         stop();
         if(MovieClip(root) != null)
         {
            MovieClip(root).m1 = 0;
            MovieClip(root).hone = 0;
            MovieClip(root).all.junbanNext();
         }
      }
   }
}

