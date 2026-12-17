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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol143")]
   public dynamic class _all_38 extends MovieClip
   {
      
      public var p1:MovieClip;
      
      public var p2:MovieClip;
      
      public var p3:MovieClip;
      
      public var p4:MovieClip;
      
      public var p5:MovieClip;
      
      public var p6:MovieClip;
      
      public var p7:MovieClip;
      
      public var p10:MovieClip;
      
      public var p8:MovieClip;
      
      public var p9:MovieClip;
      
      public var p_array_org:Array;
      
      public var i:uint;
      
      public var p_array:Array;
      
      public var kkk:*;
      
      public var junban_array:Array;
      
      public var ten:*;
      
      public var junban_string:*;
      
      public var k:*;
      
      public var c1:uint;
      
      public var c2:uint;
      
      public var c3:uint;
      
      public var c4:uint;
      
      public var c5:uint;
      
      public var c6:uint;
      
      public var c7:uint;
      
      public var c8:uint;
      
      public var c9:uint;
      
      public var c10:uint;
      
      public var ii:*;
      
      public var c_all:*;
      
      public function _all_38()
      {
         super();
         addFrameScript(1,this.frame2,4,this.frame5,7,this.frame8,32,this.frame33,39,this.frame40);
      }
      
      internal function frame2() : *
      {
         this.p_array_org = new Array();
         this.i = 1;
         while(this.i <= MovieClip(root).panel_i)
         {
            this.p_array_org.push(this.i);
            ++this.i;
         }
         this.p_array = new Array();
         this.i = 1;
         while(this.i <= MovieClip(root).panel_i)
         {
            this.kkk = Math.floor(Math.random() * this.p_array_org.length);
            this.p_array.push(this.p_array_org[this.kkk]);
            this.p_array_org.splice(this.kkk,1);
            ++this.i;
         }
         this.junban_array = [];
      }
      
      internal function frame5() : *
      {
         this["p" + this.p_array[0]].gotoAndPlay("on");
         this.p_array.splice(0,1);
      }
      
      internal function frame8() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.p_array.length <= 0)
            {
               stop();
               MovieClip(root).bgm_F("game_start");
               MovieClip(root).footer.retry.gotoAndStop("on");
               this.i = 1;
               while(this.i <= MovieClip(root).panel_i)
               {
                  MovieClip(root).panel["p" + this.i].gotoAndStop("on_stay");
                  ++this.i;
               }
            }
            else
            {
               gotoAndPlay("on");
            }
         }
      }
      
      internal function frame33() : *
      {
         this.k = 1;
      }
      
      internal function frame40() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.k <= MovieClip(root).panel_i)
            {
               this["p" + String(this.k)].gotoAndPlay("finish");
               ++this.k;
               gotoAndPlay("be");
            }
            else
            {
               stop();
               this.ii = 1;
               while(this.ii <= 10)
               {
                  if(MovieClip(root)["m" + this.ii] == "MAX")
                  {
                     this["c" + this.ii] = MovieClip(root)["m" + this.ii + "max"];
                  }
                  else
                  {
                     this["c" + this.ii] = MovieClip(root)["m" + this.ii];
                  }
                  ++this.ii;
               }
               this.c_all = this.c1 + this.c2 + this.c3 + this.c4 + this.c5 + this.c6 + this.c7 + this.c8 + this.c9 + this.c10;
               if(this.c_all > 35)
               {
                  MovieClip(root).se_F("braboo");
               }
               else if(this.c_all < 20)
               {
                  MovieClip(root).se_F("boo");
               }
               MovieClip(root).footer.retry.gotoAndStop("tenmetsu");
               MovieClip(root).game_owari = 1;
            }
         }
      }
   }
}

