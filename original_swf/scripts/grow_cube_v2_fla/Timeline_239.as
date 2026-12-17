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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol536")]
   public dynamic class Timeline_239 extends MovieClip
   {
      
      public var k_org:*;
      
      public var k:*;
      
      public function Timeline_239()
      {
         super();
         addFrameScript(0,this.frame1,6,this.frame7);
      }
      
      public function enter_F(param1:*) : void
      {
         if(Math.floor(Math.random() * this.k) == 0)
         {
            this.removeEventListener(Event.ENTER_FRAME,this.enter_F);
            gotoAndPlay("mabataki");
            MovieClip(parent).me2.gotoAndPlay("mabataki");
         }
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            if(name == "me1")
            {
               this.k_org = 100;
               this.k = this.k_org;
               this.addEventListener(Event.ENTER_FRAME,this.enter_F);
            }
         }
      }
      
      internal function frame7() : *
      {
         if(MovieClip(root) != null)
         {
            gotoAndStop("stay");
         }
         else
         {
            stop();
         }
      }
   }
}

