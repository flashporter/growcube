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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol604")]
   public dynamic class scpt__268 extends MovieClip
   {
      
      public var MC_shoki:*;
      
      public var k:*;
      
      public function scpt__268()
      {
         super();
         addFrameScript(0,this.frame1,6,this.frame7,8,this.frame9,9,this.frame10);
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
         this.k = 10;
         gotoAndStop("stay");
      }
      
      internal function frame7() : *
      {
         MovieClip(parent).b1_26.gotoAndPlay("water");
      }
      
      internal function frame9() : *
      {
         MovieClip(parent)["b1_" + this.k].gotoAndPlay("water");
      }
      
      internal function frame10() : *
      {
         ++this.k;
         if(this.k >= 26)
         {
            stop();
            MovieClip(parent).play();
         }
         else
         {
            gotoAndPlay("on2");
         }
      }
   }
}

