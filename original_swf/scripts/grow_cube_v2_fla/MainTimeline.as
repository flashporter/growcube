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
   
   [SWF(width="550", height="510", backgroundColor="#66ccff", frameRate="21")]
   public dynamic class MainTimeline extends MovieClip
   {
      
      public var all:MovieClip;
      
      public var s_bgm:MovieClip;
      
      public var panel:MovieClip;
      
      public var footer:MovieClip;
      
      public var s_se:MovieClip;
      
      public var maku:MovieClip;
      
      public var test_i:*;
      
      public var swf_url:String;
      
      public var lang_i:String;
      
      public var url:URLRequest;
      
      public var fps_org:uint;
      
      public var fps_fff:uint;
      
      public var fps_i:uint;
      
      public var se_on:Boolean;
      
      public var bgm_on:Boolean;
      
      public var now_bgm:*;
      
      public var back_mae_bgm:*;
      
      public var back_mae_se:*;
      
      public const panel_i:uint = 10;
      
      public var mode_i:String;
      
      public var tweet_ok:*;
      
      public var tweet_joutai:*;
      
      public var S_iroiro:SharedObject;
      
      public var S_medal:SharedObject;
      
      public var how_to_on:*;
      
      public var i:uint;
      
      public var mc_array:Array;
      
      public var junban:*;
      
      public var panel_zumi_i:uint;
      
      public var d_name:String;
      
      public var lv_count:uint;
      
      public var grow_chu:*;
      
      public var game_owari:*;
      
      public var t_max_i:*;
      
      public var hobbit:*;
      
      public var hobbit_paip_in:*;
      
      public var taki_go:*;
      
      public var suigen:*;
      
      public var ike_ok:*;
      
      public var taki:*;
      
      public var dandan_taki:*;
      
      public var tane:*;
      
      public var flower:*;
      
      public var hashi_ok:*;
      
      public var hashi:*;
      
      public var hashigo_ok:*;
      
      public var hashigo:*;
      
      public var vase:*;
      
      public var tsubo_flower:*;
      
      public var tsubo_tsuta:*;
      
      public var tsubo:*;
      
      public var tsubo_ware:*;
      
      public var tsubo_sechi:*;
      
      public var fire:*;
      
      public var bigfire:*;
      
      public var taimatsu_on:*;
      
      public var bane:*;
      
      public var bane_ok:*;
      
      public var mochiageru:*;
      
      public var mochiageru2:*;
      
      public var paip:*;
      
      public var paip_hole:*;
      
      public var paip5_ok:*;
      
      public var paip6_ok:*;
      
      public var paip_wakka:*;
      
      public var ball_ok:*;
      
      public var tsuukoudome:*;
      
      public var hone:*;
      
      public var ikikaeri:*;
      
      public var hone_rakka:*;
      
      public var teashi_ok:*;
      
      public var ana_ok:*;
      
      public var dodai:*;
      
      public var tounyu:*;
      
      public var kick_first:*;
      
      public var seiki:*;
      
      public var cong_chu:*;
      
      public var lv6_frame:*;
      
      public var lv6:*;
      
      public var max_i:*;
      
      public var m1max:*;
      
      public var m2max:*;
      
      public var m3max:*;
      
      public var m4max:*;
      
      public var m5max:*;
      
      public var m6max:*;
      
      public var m7max:*;
      
      public var m8max:*;
      
      public var m9max:*;
      
      public var m10max:*;
      
      public function MainTimeline()
      {
         super();
         addFrameScript(0,this.frame1,3,this.frame4,8,this.frame9,11,this.frame12,14,this.frame15,17,this.frame18);
      }
      
      public function se_F(param1:*) : *
      {
         if(this.se_on == 1)
         {
            MovieClip(root).s_se.gotoAndPlay(param1);
         }
      }
      
      public function bgm_F(param1:*) : *
      {
         if(this.bgm_on == 1)
         {
            MovieClip(root).s_bgm.gotoAndPlay(param1);
         }
         MovieClip(root).now_bgm = param1;
      }
      
      public function save_F(param1:*, param2:*, param3:*) : *
      {
         MovieClip(root)[param1].data[param2] = param3;
         MovieClip(root)[param1].flush();
      }
      
      public function clear_F(param1:*) : *
      {
         MovieClip(root)[param1].clear();
      }
      
      public function shoki_F(param1:*, param2:*, param3:*) : *
      {
         if(MovieClip(root)[param1].data[param2] == undefined)
         {
            this.save_F(param1,param2,param3);
         }
      }
      
      public function shoki_all_F() : *
      {
         this.shoki_F("S_iroiro","how_to_shoki",1);
      }
      
      public function BGM_change() : *
      {
         if(MovieClip(root).lv_count > 27)
         {
            MovieClip(root).bgm_F("lv3");
         }
         else if(MovieClip(root).lv_count > 6)
         {
            MovieClip(root).bgm_F("lv2");
         }
      }
      
      public function dupli(param1:*, param2:*) : *
      {
         var _loc3_:MovieClip = new LEVEL_UP();
         MovieClip(root).addChild(_loc3_);
         _loc3_.x = param1;
         _loc3_.y = param2;
      }
      
      public function dupli_medal(param1:*, param2:*) : *
      {
      }
      
      public function medal_get_F(param1:*, param2:*) : *
      {
      }
      
      public function score_gentei_F(param1:*, param2:*) : *
      {
      }
      
      public function score_mugen_F(param1:*) : *
      {
      }
      
      public function score_common_F(param1:*) : *
      {
      }
      
      public function score_set_F(param1:*) : *
      {
      }
      
      public function score_set_gentei_F(param1:*, param2:*) : *
      {
      }
      
      public function score_F(param1:*, param2:*) : *
      {
      }
      
      public function score_teigaku_F(param1:*, param2:*) : *
      {
      }
      
      public function mc_push_F(param1:*) : *
      {
         this.mc_array.push(param1);
      }
      
      public function tweet_on_F(param1:*) : *
      {
      }
      
      public function tweet_off_F() : *
      {
      }
      
      public function skip_stop_F() : *
      {
         MovieClip(root).footer.f_skip.gotoAndStop("off");
         stage.frameRate = MovieClip(root).fps_org;
         MovieClip(root).fps_i = MovieClip(root).fps_org;
      }
      
      public function panel_ido_F(param1:*, param2:*) : *
      {
      }
      
      internal function frame1() : *
      {
         stage.quality = StageQuality.BEST;
         stage.scaleMode = StageScaleMode.NO_SCALE;
         stage.showDefaultContextMenu = false;
      }
      
      internal function frame4() : *
      {
         prevFrame();
      }
      
      internal function frame9() : *
      {
         this.test_i = 0;
         this.swf_url = loaderInfo.url;
         if(this.swf_url.substr(29,2) == "jp" || this.swf_url.substr(24,2) == "jp")
         {
            this.lang_i = "ja";
         }
         else if(this.swf_url.substr(11,2) == "fr")
         {
            this.lang_i = "fr";
         }
         else if(this.swf_url.substr(11,2) == "es")
         {
            this.lang_i = "es";
         }
         else if(this.swf_url.substr(11,2) == "ko")
         {
            this.lang_i = "ko";
         }
         else if(this.swf_url.substr(11,5) == "zh-tw")
         {
            this.lang_i = "zh-TW";
         }
         else
         {
            this.lang_i = "en";
         }
         this.fps_org = 21;
         this.fps_fff = 60;
         this.fps_i = this.fps_org;
         this.se_on = true;
         if(this.test_i != 4)
         {
            this.bgm_on = true;
         }
         else
         {
            this.bgm_on = false;
         }
         this.now_bgm = "lvl0";
         this.mode_i = "tsuujou";
         this.tweet_ok = 0;
         this.S_iroiro = SharedObject.getLocal("iroiro");
         this.S_medal = SharedObject.getLocal("medal");
         this.shoki_all_F();
      }
      
      internal function frame12() : *
      {
         this.how_to_on = 0;
         this.i = 1;
         while(this.i <= MovieClip(root).panel_i)
         {
            this["ppp" + this.i] = 1;
            ++this.i;
         }
         this.i = 1;
         while(this.i <= MovieClip(root).panel_i)
         {
            this["m" + this.i] = 1;
            ++this.i;
         }
         MovieClip(root).mode_i = "tsuujou";
         this.mc_array = new Array();
         this.junban = new Array();
         this.panel_zumi_i = 0;
         this.lv_count = 0;
         this.grow_chu = 0;
         this.game_owari = 0;
         this.t_max_i = 0;
         this.hobbit = 0;
         this.hobbit_paip_in = 0;
         this.taki_go = "mae";
         this.suigen = 0;
         this.ike_ok = 0;
         this.taki = 0;
         this.dandan_taki = 0;
         this.tane = 0;
         this.flower = 0;
         this.hashi_ok = 0;
         this.hashi = 0;
         this.hashigo_ok = 0;
         this.hashigo = 0;
         this.vase = 0;
         this.tsubo_flower = 0;
         this.tsubo_tsuta = 0;
         this.tsubo = 0;
         this.tsubo_ware = 0;
         this.tsubo_sechi = 0;
         this.fire = 0;
         this.bigfire = 0;
         this.taimatsu_on = 0;
         this.bane = 0;
         this.bane_ok = 0;
         this.mochiageru = 1;
         this.mochiageru2 = 1;
         this.paip = 0;
         this.paip_hole = 0;
         this.paip5_ok = 0;
         this.paip6_ok = 0;
         this.paip_wakka = 0;
         this.ball_ok = 0;
         this.tsuukoudome = 0;
         this.hone = 0;
         this.ikikaeri = 0;
         this.hone_rakka = 0;
         this.teashi_ok = 0;
         this.ana_ok = 0;
         this.dodai = 0;
         this.tounyu = 0;
         this.kick_first = 0;
         this.seiki = 0;
         this.cong_chu = 0;
         this.lv6_frame = 1195;
         this.lv6 = 0;
         this.max_i = 0;
         this.m1max = 5;
         this.m2max = 5;
         this.m3max = 2;
         this.m4max = 4;
         this.m5max = 9;
         this.m6max = 7;
         this.m7max = 6;
         this.m8max = 2;
         this.m9max = 6;
         this.m10max = 3;
      }
      
      internal function frame15() : *
      {
         stop();
      }
      
      internal function frame18() : *
      {
         prevFrame();
      }
   }
}

