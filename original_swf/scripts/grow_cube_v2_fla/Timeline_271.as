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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol711")]
   public dynamic class Timeline_271 extends MovieClip
   {
      
      public var fff:MovieClip;
      
      public var tsubo00:MovieClip;
      
      public var m9:MovieClip;
      
      public var hhh:MovieClip;
      
      public var mi:MovieClip;
      
      public var chijou_mae:MovieClip;
      
      public var tsubo:MovieClip;
      
      public var chijou_ushiro:MovieClip;
      
      public var h2:MovieClip;
      
      public var m6:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_271()
      {
         super();
         addFrameScript(0,this.frame1,21,this.frame22,22,this.frame23,48,this.frame49,70,this.frame71,72,this.frame73,132,this.frame133,133,this.frame134,141,this.frame142,170,this.frame171,179,this.frame180,181,this.frame182,187,this.frame188,198,this.frame199,209,this.frame210,229,this.frame230,230,this.frame231,231,this.frame232,233,this.frame234,288,this.frame289,300,this.frame301,336,this.frame337,354,this.frame355,383,this.frame384,438,this.frame439,439,this.frame440,461,this.frame462,463,this.frame464,484,this.frame485,488,this.frame489,546,this.frame547,551,this.frame552,610,this.frame611,642,this.frame643,667,this.frame668,725,this.frame726,726,this.frame727,744,this.frame745,770,this.frame771,774,this.frame775,799,this.frame800);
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
         gotoAndStop("non");
      }
      
      internal function frame22() : *
      {
         stop();
         if(MovieClip(root).hashi_ok == 1)
         {
            MovieClip(root).all.o1.gotoAndPlay("hashi");
         }
         else if(MovieClip(root).hashi_ok == 2)
         {
            MovieClip(root).all.o1.gotoAndPlay("hashi_2");
         }
         else if(MovieClip(root).hashi_ok == 3)
         {
            MovieClip(root).all.o1.gotoAndPlay("hashi_3");
         }
      }
      
      internal function frame23() : *
      {
         stop();
         if(MovieClip(parent).currentFrame == MovieClip(root).lv6_frame)
         {
            MovieClip(parent).prevFrame();
         }
      }
      
      internal function frame49() : *
      {
         MovieClip(root).all.s6.gotoAndStop("non");
      }
      
      internal function frame71() : *
      {
         stop();
         MovieClip(root).tsubo_flower = 1;
         MovieClip(root).all.p6.vase.gotoAndPlay("flower_in");
         if(MovieClip(root).lv6_frame == MovieClip(parent).currentFrame)
         {
            MovieClip(parent).prevFrame();
         }
      }
      
      internal function frame73() : *
      {
         MovieClip(root).all.p6.visible = false;
         MovieClip(root).all.p10.visible = false;
         if(MovieClip(root).tsubo_flower == 1)
         {
            gotoAndPlay("flower_ok");
         }
      }
      
      internal function frame133() : *
      {
         MovieClip(root).tsubo_sechi = 1;
      }
      
      internal function frame134() : *
      {
         this.tsubo.visible = true;
         if(MovieClip(root).bigfire == 1)
         {
            this.tsubo.gotoAndPlay("haretsu");
         }
         else
         {
            this.tsubo.gotoAndStop("stay");
         }
         if(MovieClip(root).hashi == 3)
         {
            MovieClip(root).all.o1.gotoAndPlay("fire_out");
         }
      }
      
      internal function frame142() : *
      {
         if(MovieClip(root).bigfire == 1)
         {
            stop();
         }
      }
      
      internal function frame171() : *
      {
         MovieClip(parent).b1_60.gotoAndStop("non");
      }
      
      internal function frame180() : *
      {
         MovieClip(parent).b1_61.gotoAndStop("non");
      }
      
      internal function frame182() : *
      {
         MovieClip(parent).b1_62.gotoAndStop("non");
      }
      
      internal function frame188() : *
      {
         MovieClip(parent).b1_63.gotoAndStop("non");
      }
      
      internal function frame199() : *
      {
         MovieClip(parent).b2_62.gotoAndStop("non");
      }
      
      internal function frame210() : *
      {
         MovieClip(parent).b2_63.gotoAndStop("non");
         MovieClip(parent).b2_61.gotoAndStop("non");
         MovieClip(parent).b2_60.gotoAndStop("non");
      }
      
      internal function frame230() : *
      {
         MovieClip(root).paip_hole = 1;
         MovieClip(parent).p6.visible = true;
         MovieClip(parent).p6.gotoAndStop("tsubo_ok");
         MovieClip(parent).p10.visible = true;
         MovieClip(parent).p10.gotoAndStop("tsubo_ok");
      }
      
      internal function frame231() : *
      {
         MovieClip(parent).chijo01.gotoAndStop(this.currentFrame + 1);
         gotoAndStop("non");
      }
      
      internal function frame232() : *
      {
         if(MovieClip(root).lv6_frame == MovieClip(parent).currentFrame)
         {
            MovieClip(parent).prevFrame();
         }
      }
      
      internal function frame234() : *
      {
         if(MovieClip(root).hashi == 4)
         {
            stop();
         }
         if(MovieClip(parent).hobbit_shoki != null)
         {
            MovieClip(parent).hobbit_shoki.gotoAndStop("stay");
         }
      }
      
      internal function frame289() : *
      {
         MovieClip(parent).chijo00.gotoAndPlay(this.currentFrame + 1);
         gotoAndStop("non");
      }
      
      internal function frame301() : *
      {
         MovieClip(parent).o6.gotoAndStop("non");
      }
      
      internal function frame337() : *
      {
         MovieClip(parent).t8.eda.gotoAndStop("non");
      }
      
      internal function frame355() : *
      {
         this.tsubo.tsubo.yuge.gotoAndPlay("on");
         MovieClip(root).tsubo_tsuta = 1;
      }
      
      internal function frame384() : *
      {
         MovieClip(root).taimatsu_on = 1;
         this.hhh.taimatsu.saki.nextFrame();
      }
      
      internal function frame439() : *
      {
         MovieClip(parent).gotoAndPlay(MovieClip(root).lv6_frame + 1);
      }
      
      internal function frame440() : *
      {
         MovieClip(parent).o2.nextFrame();
         if(MovieClip(root).tsuukoudome == 0)
         {
            gotoAndPlay("taki0");
         }
         else
         {
            stop();
         }
      }
      
      internal function frame462() : *
      {
         if(MovieClip(root).dodai == 1)
         {
            gotoAndPlay("taki1");
         }
      }
      
      internal function frame464() : *
      {
         stop();
         MovieClip(root).taki_go = "ushiro";
      }
      
      internal function frame485() : *
      {
         MovieClip(parent).b1_64.gotoAndStop("non");
         MovieClip(parent).taki01.gotoAndPlay("go01");
      }
      
      internal function frame489() : *
      {
         stop();
      }
      
      internal function frame547() : *
      {
         MovieClip(parent).t8.gotoAndPlay("rakka");
      }
      
      internal function frame552() : *
      {
         stop();
      }
      
      internal function frame611() : *
      {
         this.tsubo.tsubo.junban_ari = 0;
         this.tsubo.tsubo.yuge.gotoAndPlay("on");
      }
      
      internal function frame643() : *
      {
         if(MovieClip(root).tsubo_flower == 1 && MovieClip(root).tsubo_tsuta == 1)
         {
            play();
         }
         else
         {
            stop();
            MovieClip(parent).play();
         }
      }
      
      internal function frame668() : *
      {
         stop();
         MovieClip(parent).play();
      }
      
      internal function frame726() : *
      {
         MovieClip(root).max_i = MovieClip(root).max_i + 1;
         stop();
         MovieClip(parent).suigen.gotoAndPlay("gold");
         MovieClip(root).tounyu = 1;
      }
      
      internal function frame727() : *
      {
         play();
      }
      
      internal function frame745() : *
      {
         stop();
         MovieClip(parent).p4.gotoAndPlay("down");
      }
      
      internal function frame771() : *
      {
         stop();
         MovieClip(parent).p4.gotoAndPlay("up");
      }
      
      internal function frame775() : *
      {
         stop();
         MovieClip(parent).p4.gotoAndPlay("down");
      }
      
      internal function frame800() : *
      {
         stop();
         MovieClip(parent).p4.gotoAndPlay("up");
      }
   }
}

