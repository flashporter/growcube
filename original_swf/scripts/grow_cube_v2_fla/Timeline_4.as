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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol35")]
   public dynamic class Timeline_4 extends MovieClip
   {
      
      public var i:uint;
      
      public function Timeline_4()
      {
         super();
         addFrameScript(0,this.frame1,10,this.frame11,11,this.frame12,16,this.frame17,17,this.frame18,24,this.frame25,29,this.frame30,30,this.frame31);
      }
      
      public function all_mc_stop_F() : *
      {
         this.i = 0;
         while(this.i < MovieClip(root).mc_array.length)
         {
            if(MovieClip(root).mc_array[this.i] != null)
            {
               MovieClip(root).mc_array[this.i].stop();
            }
            ++this.i;
         }
      }
      
      internal function frame1() : *
      {
         gotoAndStop("stay");
      }
      
      internal function frame11() : *
      {
         if(MovieClip(root).mode_i == "tsuujou")
         {
            this.all_mc_stop_F();
         }
         else
         {
            this.all_mc_stop_F();
         }
         MovieClip(root).game_joutai = "kinshi";
         MovieClip(root).footer.sonota.gotoAndStop("off");
      }
      
      internal function frame12() : *
      {
         if(MovieClip(root).mode_i == "tsuujou")
         {
            this.all_mc_stop_F();
         }
         else
         {
            this.all_mc_stop_F();
         }
      }
      
      internal function frame17() : *
      {
         MovieClip(root).mc_array = [];
      }
      
      internal function frame18() : *
      {
         if(MovieClip(root).mode_i == "tsuujou")
         {
            MovieClip(root).gotoAndStop("himitsu_pre");
         }
         else
         {
            MovieClip(root).gotoAndStop("tsuujou_stay");
            if(MovieClip(root).cong_chu == 1)
            {
               MovieClip(root).all.paip4_5.paip4.ball2.gotoAndStop("stay");
               MovieClip(root).all.paip4_5.paip4.ball1.gotoAndStop("stay");
               MovieClip(root).all.paip4_5.paip5.gotoAndStop("stay");
               MovieClip(root).all.grow.gotoAndStop(1);
               MovieClip(root).all.t7.gotoAndStop("on_stay");
               MovieClip(root).all.t7.kubi.gotoAndStop("on_stay");
               MovieClip(root).all.t7.paip02.ball.gotoAndStop("on_stay");
               MovieClip(root).all.t7.paip02.gotoAndPlay("kick");
               MovieClip(root).all.t7.kubi.shita_ago.gotoAndStop("stay");
            }
         }
      }
      
      internal function frame25() : *
      {
         MovieClip(root).footer.sonota.gotoAndStop("stay");
         if(MovieClip(root).mode_i == "tsuujou")
         {
            MovieClip(root).mode_i = "himitsu";
            MovieClip(root).gotoAndPlay("himitsu_on");
         }
         else
         {
            MovieClip(root).mode_i = "tsuujou";
            MovieClip(root).footer.retry.gotoAndStop("on");
            MovieClip(root).tweet_on_F("hikaeme");
            MovieClip(root).footer.f_medal.gotoAndStop("on_stay");
            this.i = 1;
            while(this.i <= MovieClip(root).panel_i)
            {
               if(MovieClip(root)["ppp" + this.i] == 1)
               {
                  MovieClip(root).panel["p" + this.i].gotoAndStop("on_stay");
               }
               ++this.i;
            }
         }
         gotoAndStop("stay");
      }
      
      internal function frame30() : *
      {
         this.all_mc_stop_F();
      }
      
      internal function frame31() : *
      {
         this.all_mc_stop_F();
         MovieClip(root).panel.gotoAndPlay("retry");
         MovieClip(root).gotoAndPlay("retry");
      }
   }
}

