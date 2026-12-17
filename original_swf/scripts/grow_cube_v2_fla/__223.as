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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol539")]
   public dynamic class __223 extends MovieClip
   {
      
      public var hi:MovieClip;
      
      public var m10:MovieClip;
      
      public var owan:MovieClip;
      
      public var m4:MovieClip;
      
      public var m19:MovieClip;
      
      public var MC_shoki:*;
      
      public function __223()
      {
         super();
         addFrameScript(0,this.frame1,22,this.frame23,23,this.frame24,38,this.frame39,39,this.frame40,45,this.frame46,49,this.frame50,71,this.frame72,90,this.frame91,92,this.frame93,111,this.frame112,128,this.frame129,152,this.frame153,155,this.frame156,159,this.frame160,201,this.frame202,202,this.frame203,207,this.frame208,211,this.frame212,225,this.frame226,241,this.frame242);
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
      
      internal function frame23() : *
      {
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame24() : *
      {
         this.owan.gotoAndPlay("ana");
      }
      
      internal function frame39() : *
      {
         MovieClip(root).tsuukoudome = 1;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame40() : *
      {
         if(MovieClip(root).taki == 0)
         {
            prevFrame();
         }
      }
      
      internal function frame46() : *
      {
         this.owan.gotoAndStop("lv2");
      }
      
      internal function frame50() : *
      {
         this.owan.gotoAndPlay("shibahu");
      }
      
      internal function frame72() : *
      {
         MovieClip(root).paip6_ok = 1;
         MovieClip(root).tsuukoudome = 0;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame91() : *
      {
         MovieClip(root).max_i = MovieClip(root).max_i + 1;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame93() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
      
      internal function frame112() : *
      {
         stop();
         MovieClip(parent).chijo02.play();
      }
      
      internal function frame129() : *
      {
         MovieClip(root).all.t7.paip02.gotoAndPlay("hobbit");
      }
      
      internal function frame153() : *
      {
         stop();
      }
      
      internal function frame156() : *
      {
         prevFrame();
      }
      
      internal function frame160() : *
      {
         this.owan.gotoAndStop("ana_stay");
      }
      
      internal function frame202() : *
      {
         MovieClip(root).m10 = 4;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame203() : *
      {
         MovieClip(root).tsuukoudome = 0;
      }
      
      internal function frame208() : *
      {
         this.owan.gotoAndStop("lv2");
      }
      
      internal function frame212() : *
      {
         this.owan.gotoAndPlay("fire");
      }
      
      internal function frame226() : *
      {
         MovieClip(root).m10 = 4;
         MovieClip(root).all.junbanNext();
         stop();
      }
      
      internal function frame242() : *
      {
         MovieClip(root).m10 = 5;
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
   }
}

