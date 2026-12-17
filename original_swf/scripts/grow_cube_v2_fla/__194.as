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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol462")]
   public dynamic class __194 extends MovieClip
   {
      
      public var hi:MovieClip;
      
      public var m10:MovieClip;
      
      public var MC_shoki:*;
      
      public var k:*;
      
      public var k_max:*;
      
      public var i:*;
      
      public function __194()
      {
         super();
         addFrameScript(0,this.frame1,22,this.frame23,30,this.frame31,38,this.frame39,50,this.frame51,52,this.frame53,59,this.frame60,85,this.frame86,134,this.frame135,156,this.frame157,163,this.frame164,191,this.frame192);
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
         this.k = 0;
         this.k_max = 4;
         gotoAndStop("stay");
      }
      
      internal function frame23() : *
      {
         MovieClip(root).fire = 1;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame31() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.junbanNext();
         }
         stop();
      }
      
      internal function frame39() : *
      {
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame51() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).bigfire = 1;
            if(MovieClip(root).hashi == 2)
            {
               MovieClip(root).all.o1.gotoAndPlay("fire_out");
               MovieClip(root).all.o1.takusu = 1;
            }
            else
            {
               MovieClip(root).all.junbanNext();
            }
         }
         stop();
      }
      
      internal function frame53() : *
      {
         stop();
         if(this.k < this.k_max)
         {
            ++this.k;
            this.hi.go_on = 1;
         }
         else
         {
            this.hi.go_on = 2;
         }
      }
      
      internal function frame60() : *
      {
         this.hi.gotoAndPlay("jump");
      }
      
      internal function frame86() : *
      {
         MovieClip(root).bigfire = 0;
         MovieClip(root).fire = 0;
         if(MovieClip(root).m4 == 2)
         {
            MovieClip(root).all.p4.gotoAndPlay("fire");
            gotoAndStop("tsubo_ok");
         }
         else if(MovieClip(root).ike_ok == 1)
         {
            gotoAndPlay("ikepocha");
         }
         else
         {
            gotoAndPlay("uehe");
         }
      }
      
      internal function frame135() : *
      {
         MovieClip(parent).b1_1.gotoAndPlay("kanbatsu");
         MovieClip(parent).b1_2.gotoAndPlay("kanbatsu");
         MovieClip(parent).b1_3.gotoAndPlay("kanbatsu");
         MovieClip(parent).b1_4.gotoAndPlay("kanbatsu");
         MovieClip(parent).b1_5.gotoAndPlay("kanbatsu");
         MovieClip(parent).b1_6.gotoAndPlay("kanbatsu");
         MovieClip(parent).b1_7.gotoAndPlay("kanbatsu");
         MovieClip(parent).b1_8.gotoAndPlay("kanbatsu");
         MovieClip(parent).b1_9.gotoAndPlay("kanbatsu");
         MovieClip(parent).suigen.gotoAndPlay("kanbatsu");
         if(MovieClip(root).taki == 1)
         {
            this.i = 10;
            while(this.i < 27)
            {
               MovieClip(parent)["b1_" + this.i].gotoAndPlay("kanbatsu");
               ++this.i;
            }
            MovieClip(parent).ootaki.gotoAndPlay("kanbatsu");
            MovieClip(root).taki = 0;
         }
         MovieClip(root).ike_ok = 0;
         MovieClip(root).m10 = 0;
         MovieClip(root).m2 = 0;
         gotoAndStop("tsubo_ok");
      }
      
      internal function frame157() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).m10 = 0;
         }
      }
      
      internal function frame164() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.junbanNext();
         }
         prevFrame();
      }
      
      internal function frame192() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.junbanNext();
         }
         prevFrame();
      }
   }
}

