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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol288")]
   public dynamic class Timeline_122 extends MovieClip
   {
      
      public var ball1:MovieClip;
      
      public var shita_ago:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_122()
      {
         super();
         addFrameScript(0,this.frame1,5,this.frame6,24,this.frame25,30,this.frame31,41,this.frame42,49,this.frame50,117,this.frame118,134,this.frame135);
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
            stop();
            if(MovieClip(parent.parent).name != "hone")
            {
               if(MovieClip(parent).name != "t7")
               {
                  this.visible = false;
               }
               else if(MovieClip(root).m1 >= 4 && MovieClip(root).teashi_ok == 1)
               {
                  MovieClip(root).all.hone.p1.kubi.visible = false;
               }
               else
               {
                  this.visible = false;
               }
            }
         }
      }
      
      internal function frame6() : *
      {
         if(MovieClip(root) != null)
         {
            if(MovieClip(root).m3 < MovieClip(root).m3max)
            {
               ++MovieClip(root).m3;
               ++MovieClip(root).max_i;
            }
         }
      }
      
      internal function frame25() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).kubi_ball.gotoAndPlay("ageru");
         }
      }
      
      internal function frame31() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).paip02.p2.gotoAndPlay("hiraku");
         }
      }
      
      internal function frame42() : *
      {
         if(MovieClip(root) != null)
         {
            if(MovieClip(root).kick_first == 1)
            {
               MovieClip(root).all.max_check();
               MovieClip(root).panel.gotoAndPlay("finish");
            }
         }
      }
      
      internal function frame50() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(parent).paip02.p2.gotoAndPlay("toziru");
         }
      }
      
      internal function frame118() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.t7.paip02.gotoAndPlay("kick");
            stop();
         }
      }
      
      internal function frame135() : *
      {
         if(MovieClip(root) != null)
         {
            gotoAndStop("stay");
         }
      }
   }
}

