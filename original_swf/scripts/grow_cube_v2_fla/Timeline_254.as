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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol588")]
   public dynamic class Timeline_254 extends MovieClip
   {
      
      public var ball1:MovieClip;
      
      public var paip4:MovieClip;
      
      public var paip5:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_254()
      {
         super();
         addFrameScript(0,this.frame1,7,this.frame8,18,this.frame19,29,this.frame30,40,this.frame41,41,this.frame42,119,this.frame120);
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
         if(MovieClip(root) != null)
         {
            if(MovieClip(root).bane == 2)
            {
               MovieClip(root).m3 = 0;
               gotoAndPlay("no_spring");
            }
            else if(MovieClip(root).bane == 1)
            {
               if(MovieClip(root).m8 < 2)
               {
                  gotoAndStop("non");
                  MovieClip(root).all.p8.b3.gotoAndPlay("supo");
               }
               else
               {
                  MovieClip(root).all.p8.b3.gotoAndPlay("boyon");
               }
            }
         }
      }
      
      internal function frame19() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.p8.b2.gotoAndPlay("boyon");
         }
      }
      
      internal function frame30() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.p8.b1.gotoAndPlay("boyon");
         }
      }
      
      internal function frame41() : *
      {
         if(MovieClip(root) != null)
         {
            if(MovieClip(root).mode_i == "tsuujou")
            {
               this.paip5.gotoAndStop("ball");
            }
         }
      }
      
      internal function frame42() : *
      {
         stop();
      }
      
      internal function frame120() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            MovieClip(root).all.max_check();
            MovieClip(root).panel.gotoAndPlay("finish");
         }
      }
   }
}

