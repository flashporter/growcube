package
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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol8")]
   public dynamic class MEDAL_TOBIDASHI extends MovieClip
   {
      
      public var px:*;
      
      public var py:*;
      
      public var dx:*;
      
      public var dy:*;
      
      public var g:*;
      
      public var scale_i:*;
      
      public var scale_k:*;
      
      public var kesu_k:*;
      
      public var chouhuku:*;
      
      public var kkk:*;
      
      public function MEDAL_TOBIDASHI()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      public function enter_F(param1:*) : void
      {
         this.dy += this.g;
         this.px += this.dx;
         this.py += this.dy;
         this.x = this.px;
         this.y = this.py;
         this.scale_i *= this.scale_k;
         this.scaleX = this.scaleY = this.scale_i;
         if(this.dy > 0 && this.chouhuku == 0)
         {
            if(this.y > MovieClip(parent.parent).s3.y)
            {
               this.kesu_k = 0;
            }
            else if(this.y > MovieClip(parent.parent).s2.y)
            {
               this.kesu_k = 2;
            }
            else if(this.y > MovieClip(parent.parent).s1.y)
            {
               this.kesu_k = 5;
            }
            this.kkk = Math.floor(Math.random() * this.kesu_k);
            if(this.kesu_k != 10)
            {
               if(this.kkk == 0 || this.kesu_k == 0)
               {
                  this.chouhuku = 1;
                  this.removeEventListener(Event.ENTER_FRAME,this.enter_F);
                  MovieClip(parent).removeChild(this);
               }
            }
         }
      }
      
      internal function frame1() : *
      {
         this.px = this.x;
         this.py = this.y;
         this.dx = Math.random() * 8 - 4;
         this.dy = (Math.random() * 3 + 40) * -1;
         this.g = 2;
         this.scale_i = 2;
         this.scale_k = 0.97;
         this.kesu_k = 10;
         this.chouhuku = 0;
         this.kkk = 0;
         this.scaleX = this.scaleY = this.scale_i;
         this.addEventListener(Event.ENTER_FRAME,this.enter_F);
      }
   }
}

