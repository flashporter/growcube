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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol733")]
   public dynamic class Timeline_325 extends MovieClip
   {
      
      public var m24:MovieClip;
      
      public var ttt:MovieClip;
      
      public var shoki:*;
      
      public var chuushi:*;
      
      public function Timeline_325()
      {
         super();
         addFrameScript(0,this.frame1,36,this.frame37,52,this.frame53,65,this.frame66,76,this.frame77,86,this.frame87,100,this.frame101,153,this.frame154);
      }
      
      public function chuushi_F() : *
      {
         if(this.chuushi == 1)
         {
            this.chuushi = 0;
            MovieClip(parent).catch_chu = 0;
            MovieClip(parent).h1.gotoAndStop("catch_stay");
            MovieClip(parent).prevFrame();
         }
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            gotoAndStop("stay");
            this.shoki = 1;
            this.chuushi = 0;
         }
      }
      
      internal function frame37() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).o2.visible = false;
         }
      }
      
      internal function frame53() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.chuushi == 1)
            {
               this.chuushi_F();
               gotoAndPlay("oku");
            }
         }
      }
      
      internal function frame66() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            MovieClip(parent).h1.gotoAndPlay("ore_no_turn");
         }
      }
      
      internal function frame77() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.shoki == 1)
            {
               this.shoki = 0;
               MovieClip(parent).end();
               MovieClip(parent).prevFrame();
            }
            gotoAndPlay("nageru");
         }
      }
      
      internal function frame87() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).o2.visible = true;
         }
      }
      
      internal function frame101() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
         }
      }
      
      internal function frame154() : *
      {
         if(MovieClip(root) != null)
         {
            if(MovieClip(root).mochiageru == 1 && MovieClip(root).m5 == 1)
            {
               MovieClip(root).all.t7.paip02.gotoAndPlay("hobbit_paip_in1");
            }
            else
            {
               MovieClip(root).all.t7.paip02.gotoAndPlay("hobbit_paip_in2");
            }
         }
      }
   }
}

