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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol574")]
   public dynamic class Timeline_240 extends MovieClip
   {
      
      public var m17:MovieClip;
      
      public var m5:MovieClip;
      
      public var ttt:MovieClip;
      
      public var MC_shoki:*;
      
      public var takusu:*;
      
      public function Timeline_240()
      {
         super();
         addFrameScript(0,this.frame1,7,this.frame8,14,this.frame15,20,this.frame21,26,this.frame27,32,this.frame33,35,this.frame36,87,this.frame88,89,this.frame90,123,this.frame124,125,this.frame126,130,this.frame131,152,this.frame153,154,this.frame155,193,this.frame194,195,this.frame196,198,this.frame199,222,this.frame223,269,this.frame270);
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
         this.takusu = 0;
      }
      
      internal function frame8() : *
      {
         stop();
      }
      
      internal function frame15() : *
      {
         stop();
      }
      
      internal function frame21() : *
      {
         stop();
         MovieClip(root).hashi_ok = 1;
      }
      
      internal function frame27() : *
      {
         stop();
         MovieClip(root).hashi_ok = 2;
      }
      
      internal function frame33() : *
      {
         stop();
         MovieClip(root).hashi_ok = 3;
         MovieClip(root).hashigo_ok = 1;
      }
      
      internal function frame36() : *
      {
         prevFrame();
      }
      
      internal function frame88() : *
      {
         if(MovieClip(root).flower == 1 && MovieClip(root).vase == 1)
         {
            MovieClip(root).all.chijo03.gotoAndPlay("flower_go");
         }
         else
         {
            MovieClip(root).all.chijo03.gotoAndStop("flower_stop");
         }
         MovieClip(root).hashi = 1;
      }
      
      internal function frame90() : *
      {
         prevFrame();
      }
      
      internal function frame124() : *
      {
         if(MovieClip(root).flower == 1 && MovieClip(root).vase == 1)
         {
            MovieClip(root).all.chijo03.gotoAndPlay("flower_go");
         }
         else
         {
            MovieClip(root).all.chijo03.gotoAndStop("flower_stop");
         }
         MovieClip(root).hashi = 2;
         if(MovieClip(root).bigfire == 1)
         {
            gotoAndPlay("fire_out");
         }
      }
      
      internal function frame126() : *
      {
         prevFrame();
      }
      
      internal function frame131() : *
      {
         MovieClip(root).hashi = 4;
         --MovieClip(root).m5;
      }
      
      internal function frame153() : *
      {
         stop();
         if(this.takusu == 1)
         {
            MovieClip(root).all.junbanNext();
         }
      }
      
      internal function frame155() : *
      {
         prevFrame();
      }
      
      internal function frame194() : *
      {
         if(MovieClip(root).flower == 1 && MovieClip(root).vase == 1)
         {
            MovieClip(root).all.chijo03.gotoAndPlay("flower_go");
         }
         else
         {
            MovieClip(root).all.chijo03.gotoAndStop("flower_stop");
         }
         MovieClip(root).hashi = 3;
         if(MovieClip(root).bigfire == 1)
         {
            gotoAndPlay("fire_out");
         }
      }
      
      internal function frame196() : *
      {
         prevFrame();
      }
      
      internal function frame199() : *
      {
         MovieClip(root).hashi = 4;
         --MovieClip(root).m5;
      }
      
      internal function frame223() : *
      {
         stop();
      }
      
      internal function frame270() : *
      {
         stop();
      }
   }
}

