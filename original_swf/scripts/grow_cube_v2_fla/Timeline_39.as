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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol142")]
   public dynamic class Timeline_39 extends MovieClip
   {
      
      public var p_btn:SimpleButton;
      
      public var panel:MovieClip;
      
      public var junban_txt:TextField;
      
      public var lvl_txt:TextField;
      
      public var eee:MovieClip;
      
      public var panel_zumi_i:uint;
      
      public function Timeline_39()
      {
         super();
         addFrameScript(0,this.frame1,18,this.frame19,21,this.frame22,31,this.frame32,46,this.frame47,52,this.frame53,59,this.frame60);
      }
      
      public function click_F(param1:Event) : void
      {
         MovieClip(root).se_F("p_push");
         MovieClip(root).footer.f_skip.gotoAndStop("on");
         MovieClip(root)["pp" + name] = 0;
         MovieClip(root).d_name = name;
         ++MovieClip(root).panel_zumi_i;
         MovieClip(parent).junban_array.push(name);
         if(name != "p9")
         {
            MovieClip(root).junban.push(name);
         }
         else
         {
            MovieClip(root).hobbit = 1;
         }
         var _loc2_:uint = 1;
         while(_loc2_ <= MovieClip(root).panel_i)
         {
            if(MovieClip(root)["ppp" + _loc2_] == 1)
            {
               MovieClip(parent)["p" + _loc2_].gotoAndStop("kinshi");
            }
            _loc2_++;
         }
         if(MovieClip(root).S_medal.data.medal_ok == 1)
         {
            MovieClip(root).footer.f_medal.kinshi_F();
            MovieClip(root).footer.f_medal.gotoAndStop("off");
         }
         if(MovieClip(root).how_to_on == 1)
         {
            MovieClip(root).footer.how_to.gotoAndPlay("off");
         }
         MovieClip(root).tweet_off_F();
         gotoAndPlay("go");
         MovieClip(root).grow_chu = 1;
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame19() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).se_F("p_over");
         }
         stop();
      }
      
      internal function frame22() : *
      {
         stop();
         if(MovieClip(root) != null)
         {
            this.p_btn.addEventListener(MouseEvent.CLICK,this.click_F);
         }
      }
      
      internal function frame32() : *
      {
         this.p_btn.removeEventListener(MouseEvent.CLICK,this.click_F);
      }
      
      internal function frame47() : *
      {
         if(MovieClip(root) != null)
         {
            this.panel_zumi_i = MovieClip(root).panel_zumi_i + 100;
            this.junban_txt.text = String(this.panel_zumi_i).substr(1);
         }
      }
      
      internal function frame53() : *
      {
         stop();
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.junban.gotoAndPlay("start");
         }
      }
      
      internal function frame60() : *
      {
         stop();
         if(MovieClip(root) != null)
         {
            MovieClip(root).se_F("p_over");
            this.junban_txt.text = String(this.panel_zumi_i).substr(1);
            this.lvl_txt.text = "Lvl." + MovieClip(root)["m" + String(name.substr(1,2))];
            if(MovieClip(root)["m" + String(name.substr(1,2))] == "MAX")
            {
               ++MovieClip(root).t_max_i;
               this.panel.p.gotoAndStop("max");
               MovieClip(root).score_F(10,"s_" + name);
            }
         }
      }
   }
}

