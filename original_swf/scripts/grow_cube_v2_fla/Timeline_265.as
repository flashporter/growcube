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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol598")]
   public dynamic class Timeline_265 extends MovieClip
   {
      
      public var MC_shoki:*;
      
      public function Timeline_265()
      {
         super();
         addFrameScript(0,this.frame1,6,this.frame7,8,this.frame9,10,this.frame11,11,this.frame12,13,this.frame14,15,this.frame16,17,this.frame18);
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
      
      internal function frame7() : *
      {
         MovieClip(root).all.t4.paip01.gotoAndPlay("on");
         if(MovieClip(root).tane == 0)
         {
            MovieClip(root).mochiageru = 0;
         }
         stop();
      }
      
      internal function frame9() : *
      {
         if(MovieClip(root).hobbit_paip_in == 1 && MovieClip(root).paip_wakka == 0)
         {
            MovieClip(root).all.t7.paip02.gotoAndPlay("toziru");
            gotoAndStop("owari");
         }
         else
         {
            if(MovieClip(root).mochiageru == 1)
            {
               MovieClip(root).all.t7.paip02.gotoAndPlay("on");
            }
            else if(MovieClip(root).tane == 0)
            {
               MovieClip(root).all.t7.paip02.gotoAndPlay("on");
               MovieClip(root).mochiageru2 = 0;
            }
            else
            {
               MovieClip(root).all.junbanNext();
               prevFrame();
            }
            stop();
         }
      }
      
      internal function frame11() : *
      {
         if(MovieClip(root).hobbit_paip_in == 1 && MovieClip(root).paip_wakka == 0)
         {
            MovieClip(root).all.t7.paip02.gotoAndPlay("toziru");
            gotoAndStop("owari");
         }
         else if(MovieClip(root).paip_hole == 1 && MovieClip(root).tane >= 4 && MovieClip(root).mochiageru2 == 1)
         {
            MovieClip(root).all.t4.paip03.gotoAndPlay("on");
            stop();
         }
         else
         {
            MovieClip(root).all.junbanNext();
            prevFrame();
         }
      }
      
      internal function frame12() : *
      {
         MovieClip(root).all.paip4_5.paip4.gotoAndPlay("on");
         stop();
      }
      
      internal function frame14() : *
      {
         if(MovieClip(root).paip5_ok == 1)
         {
            MovieClip(root).all.paip4_5.paip5.gotoAndPlay("on");
            stop();
         }
         else
         {
            MovieClip(root).all.junbanNext();
            prevFrame();
         }
      }
      
      internal function frame16() : *
      {
         if(MovieClip(root).paip6_ok == 1)
         {
            MovieClip(parent).t7.paip02.p6.gotoAndPlay("on");
            stop();
         }
         else
         {
            MovieClip(root).all.junbanNext();
            prevFrame();
         }
      }
      
      internal function frame18() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
   }
}

