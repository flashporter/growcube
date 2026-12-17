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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol194")]
   public dynamic class Timeline_88 extends MovieClip
   {
      
      public var ball1:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_88()
      {
         super();
         addFrameScript(0,this.frame1,1,this.frame2,10,this.frame11,15,this.frame16,24,this.frame25,29,this.frame30,34,this.frame35,60,this.frame61);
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
      }
      
      internal function frame2() : *
      {
         if(MovieClip(root) != null)
         {
            if(MovieClip(root).ikikaeri == 1 && MovieClip(root).hone >= 2)
            {
               play();
            }
            else
            {
               gotoAndPlay("dame");
            }
         }
      }
      
      internal function frame11() : *
      {
         if(MovieClip(root) != null)
         {
            if(MovieClip(root).hone == 2)
            {
               MovieClip(root).all.t7.kubi_nashi.gotoAndPlay("bound");
            }
            else if(MovieClip(root).mode_i == "tsuujou")
            {
               MovieClip(root).all.t7.kubi.gotoAndPlay("ball");
            }
         }
      }
      
      internal function frame16() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            MovieClip(parent).play();
         }
      }
      
      internal function frame25() : *
      {
         play();
      }
      
      internal function frame30() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.t7.kubi_nashi.gotoAndPlay("ball");
         }
      }
      
      internal function frame35() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).play();
         }
      }
      
      internal function frame61() : *
      {
         stop();
      }
   }
}

