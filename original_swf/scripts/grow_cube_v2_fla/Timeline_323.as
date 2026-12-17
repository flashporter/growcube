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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol718")]
   public dynamic class Timeline_323 extends MovieClip
   {
      
      public var m23:MovieClip;
      
      public var shoki:*;
      
      public var okiro:*;
      
      public function Timeline_323()
      {
         super();
         addFrameScript(0,this.frame1,43,this.frame44,49,this.frame50,55,this.frame56,61,this.frame62,66,this.frame67,71,this.frame72,72,this.frame73);
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            this.shoki = 1;
            this.okiro = 0;
            gotoAndPlay("on");
         }
      }
      
      internal function frame44() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.okiro == 1)
            {
               this.okiro == 0;
               stop();
               MovieClip(parent).gotoAndPlay("okiru");
            }
         }
      }
      
      internal function frame50() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.okiro == 1)
            {
               this.okiro == 0;
               stop();
               MovieClip(parent).gotoAndPlay("okiru");
            }
         }
      }
      
      internal function frame56() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.okiro == 1)
            {
               this.okiro == 0;
               stop();
               MovieClip(parent).gotoAndPlay("okiru");
            }
         }
      }
      
      internal function frame62() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.okiro == 1)
            {
               this.okiro == 0;
               stop();
               MovieClip(parent).gotoAndPlay("okiru");
            }
         }
      }
      
      internal function frame67() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.okiro == 1)
            {
               this.okiro == 0;
               stop();
               MovieClip(parent).gotoAndPlay("okiru");
            }
         }
      }
      
      internal function frame72() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.okiro == 1)
            {
               this.okiro == 0;
               stop();
               MovieClip(parent).gotoAndPlay("okiru");
            }
         }
      }
      
      internal function frame73() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.shoki == 1)
            {
               this.shoki = 0;
               MovieClip(root).all.end();
               MovieClip(root).all.prevFrame();
            }
            gotoAndPlay("on");
         }
      }
   }
}

