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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol480")]
   public dynamic class Timeline_203 extends MovieClip
   {
      
      public var p6:MovieClip;
      
      public var vase:MovieClip;
      
      public var m6:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_203()
      {
         super();
         addFrameScript(0,this.frame1,16,this.frame17,23,this.frame24,30,this.frame31,32,this.frame33,36,this.frame37);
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
      
      internal function frame17() : *
      {
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame24() : *
      {
         MovieClip(root).vase = 1;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame31() : *
      {
         MovieClip(root).vase = 0;
         MovieClip(root).tsubo = 1;
         stop();
         if(MovieClip(root).tsubo_flower == 1)
         {
            this.p6.gotoAndPlay("flower_in");
         }
         else
         {
            MovieClip(root).all.junbanNext();
         }
      }
      
      internal function frame33() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
      
      internal function frame37() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
   }
}

