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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol291")]
   public dynamic class __91 extends MovieClip
   {
      
      public var kubi:MovieClip;
      
      public var teashi:MovieClip;
      
      public var kame_head:MovieClip;
      
      public var m1:MovieClip;
      
      public var p:MovieClip;
      
      public var MC_shoki:*;
      
      public function __91()
      {
         super();
         addFrameScript(0,this.frame1,7,this.frame8,14,this.frame15,21,this.frame22,23,this.frame24,25,this.frame26,44,this.frame45,50,this.frame51,56,this.frame57,62,this.frame63,67,this.frame68,71,this.frame72,76,this.frame77,81,this.frame82,106,this.frame107);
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
      }
      
      internal function frame8() : *
      {
         ++MovieClip(root).hone;
         stop();
         MovieClip(root).all.junbanNext();
      }
      
      internal function frame15() : *
      {
         ++MovieClip(root).hone;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame22() : *
      {
         ++MovieClip(root).hone;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame24() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
      
      internal function frame26() : *
      {
         MovieClip(parent).gotoAndStop("non_mask");
         stop();
      }
      
      internal function frame45() : *
      {
         this.p.p.gotoAndPlay("kaku1");
         stop();
      }
      
      internal function frame51() : *
      {
         play();
      }
      
      internal function frame57() : *
      {
         stop();
      }
      
      internal function frame63() : *
      {
         if(MovieClip(root).teashi_ok == 1)
         {
            this.teashi.play();
            if(MovieClip(root).bane == 2)
            {
               MovieClip(root).all.p8.gotoAndPlay("huttobu");
            }
         }
         play();
      }
      
      internal function frame68() : *
      {
         stop();
      }
      
      internal function frame72() : *
      {
         if(MovieClip(root).teashi_ok == 1)
         {
            ++MovieClip(root).max_i;
            ++MovieClip(root).m1;
            this.teashi.play();
            if(MovieClip(root).bane == 2)
            {
               MovieClip(root).all.p8.gotoAndPlay("huttobu");
            }
         }
         play();
      }
      
      internal function frame77() : *
      {
         if(MovieClip(root).teashi_ok == 1)
         {
            stop();
         }
      }
      
      internal function frame82() : *
      {
         MovieClip(root).m1 = 0;
      }
      
      internal function frame107() : *
      {
         stop();
      }
   }
}

