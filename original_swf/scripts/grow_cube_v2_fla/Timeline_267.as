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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol602")]
   public dynamic class Timeline_267 extends MovieClip
   {
      
      public var m5:MovieClip;
      
      public var MC_shoki:*;
      
      public var t_org:uint;
      
      public var s_org:uint;
      
      public var o_org:uint;
      
      public var t:uint;
      
      public var s:uint;
      
      public var o:uint;
      
      public var i:uint;
      
      public function Timeline_267()
      {
         super();
         addFrameScript(0,this.frame1,9,this.frame10,10,this.frame11,14,this.frame15,16,this.frame17,17,this.frame18,18,this.frame19,21,this.frame22,22,this.frame23,23,this.frame24,26,this.frame27,27,this.frame28,28,this.frame29,31,this.frame32,32,this.frame33,33,this.frame34,36,this.frame37,37,this.frame38,38,this.frame39,41,this.frame42,42,this.frame43,43,this.frame44,46,this.frame47,48,this.frame49);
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
         this.t_org = 12;
         this.s_org = 9;
         this.o_org = 6;
         this.t = this.t_org;
         this.s = this.s_org;
         this.o = this.o_org;
         this.i = 1;
         while(this.i <= 12)
         {
            if(MovieClip(root).all["t" + this.i] != undefined)
            {
               MovieClip(root).all["t" + this.i].gotoAndStop("stay");
            }
            ++this.i;
         }
         this.i = 1;
         while(this.i <= 9)
         {
            if(MovieClip(root).all["s" + this.i] != undefined)
            {
               MovieClip(root).all["s" + this.i].gotoAndStop("stay");
            }
            ++this.i;
         }
         this.i = 1;
         while(this.i <= 6)
         {
            if(MovieClip(root).all["o" + this.i] != undefined)
            {
               MovieClip(root).all["o" + this.i].gotoAndStop("stay");
            }
            ++this.i;
         }
         gotoAndStop("stay");
      }
      
      internal function frame10() : *
      {
         MovieClip(root).tane = 1;
         if(this.t >= 1)
         {
            if(!(this.t <= 5 && MovieClip(root).mochiageru == 0))
            {
               if(!(this.t <= 7 && MovieClip(root).mochiageru2 == 0))
               {
                  if(MovieClip(root).all["t" + String(this.t)] != undefined)
                  {
                     MovieClip(root).all["t" + String(this.t)].gotoAndPlay("on");
                  }
               }
            }
            --this.t;
         }
         else
         {
            MovieClip(root).all.junbanNext();
            gotoAndStop("lv1end");
         }
         if(this.s >= 1)
         {
            if(!(this.s <= 2 && MovieClip(root).mochiageru2 == 0))
            {
               if(MovieClip(root).all["s" + String(this.s)] != undefined)
               {
                  MovieClip(root).all["s" + String(this.s)].gotoAndPlay("on");
               }
            }
            --this.s;
         }
         if(this.o >= 1)
         {
            if(MovieClip(root).all["o" + String(this.o)] != undefined)
            {
               MovieClip(root).all["o" + String(this.o)].gotoAndPlay("on");
            }
            --this.o;
         }
      }
      
      internal function frame11() : *
      {
         gotoAndPlay("on");
      }
      
      internal function frame15() : *
      {
         stop();
         this.t = this.t_org;
         this.s = this.s_org;
         this.o = this.o_org;
      }
      
      internal function frame17() : *
      {
         if(MovieClip(root).taki != 1)
         {
            MovieClip(root).all.junbanNext();
            prevFrame();
         }
      }
      
      internal function frame18() : *
      {
         if(this.t >= 1)
         {
            if(!(this.t <= 5 && MovieClip(root).mochiageru == 0))
            {
               if(!(this.t <= 7 && MovieClip(root).mochiageru2 == 0))
               {
                  if(MovieClip(root).all["t" + String(this.t)] != undefined)
                  {
                     MovieClip(root).all["t" + String(this.t)].play();
                  }
               }
            }
            --this.t;
         }
         else
         {
            MovieClip(root).all.junbanNext();
            gotoAndStop("lv2end");
         }
         if(this.s >= 1)
         {
            if(!(this.s <= 2 && MovieClip(root).mochiageru2 == 0))
            {
               if(MovieClip(root).all["s" + String(this.s)] != undefined)
               {
                  MovieClip(root).all["s" + String(this.s)].play();
               }
            }
            --this.s;
         }
         if(this.o >= 1)
         {
            if(MovieClip(root).all["o" + String(this.o)] != undefined)
            {
               MovieClip(root).all["o" + String(this.o)].play();
            }
            --this.o;
         }
      }
      
      internal function frame19() : *
      {
         gotoAndPlay("lv2");
      }
      
      internal function frame22() : *
      {
         stop();
         this.t = this.t_org;
         this.s = this.s_org;
         this.o = this.o_org;
      }
      
      internal function frame23() : *
      {
         if(this.t >= 1)
         {
            if(!(this.t <= 5 && MovieClip(root).mochiageru == 0))
            {
               if(!(this.t <= 7 && MovieClip(root).mochiageru2 == 0))
               {
                  if(MovieClip(root).all["t" + String(this.t)] != undefined)
                  {
                     MovieClip(root).all["t" + String(this.t)].play();
                  }
               }
            }
            --this.t;
         }
         else
         {
            MovieClip(root).all.junbanNext();
            gotoAndStop("lv3end");
         }
         if(this.s >= 1)
         {
            if(!(this.s <= 2 && MovieClip(root).mochiageru2 == 0))
            {
               if(MovieClip(root).all["s" + String(this.s)] != undefined)
               {
                  MovieClip(root).all["s" + String(this.s)].play();
               }
            }
            --this.s;
         }
         if(this.o >= 1)
         {
            if(MovieClip(root).all["o" + String(this.o)] != undefined)
            {
               MovieClip(root).all["o" + String(this.o)].play();
            }
            --this.o;
         }
      }
      
      internal function frame24() : *
      {
         gotoAndPlay("lv3");
      }
      
      internal function frame27() : *
      {
         stop();
         this.t = this.t_org;
         this.s = this.s_org;
         this.o = this.o_org;
      }
      
      internal function frame28() : *
      {
         if(this.t >= 1)
         {
            if(!(this.t <= 5 && MovieClip(root).mochiageru == 0))
            {
               if(!(this.t <= 7 && MovieClip(root).mochiageru2 == 0))
               {
                  if(MovieClip(root).all["t" + String(this.t)] != undefined)
                  {
                     MovieClip(root).all["t" + String(this.t)].play();
                  }
               }
            }
            --this.t;
         }
         else
         {
            MovieClip(root).all.junbanNext();
            gotoAndStop("lv4end");
         }
         if(this.s >= 1)
         {
            if(!(this.s <= 2 && MovieClip(root).mochiageru2 == 0))
            {
               if(MovieClip(root).all["s" + String(this.s)] != undefined)
               {
                  MovieClip(root).all["s" + String(this.s)].play();
               }
            }
            --this.s;
         }
         if(this.o >= 1)
         {
            if(MovieClip(root).all["o" + String(this.o)] != undefined)
            {
               MovieClip(root).all["o" + String(this.o)].play();
            }
            --this.o;
         }
      }
      
      internal function frame29() : *
      {
         gotoAndPlay("lv4");
      }
      
      internal function frame32() : *
      {
         stop();
         this.t = this.t_org;
         this.s = this.s_org;
         this.o = this.o_org;
      }
      
      internal function frame33() : *
      {
         if(this.t >= 1)
         {
            if(!(this.t <= 5 && MovieClip(root).mochiageru == 0))
            {
               if(!(this.t <= 7 && MovieClip(root).mochiageru2 == 0))
               {
                  if(MovieClip(root).all["t" + String(this.t)] != undefined)
                  {
                     MovieClip(root).all["t" + String(this.t)].play();
                  }
               }
            }
            --this.t;
         }
         else
         {
            MovieClip(root).all.junbanNext();
            gotoAndStop("lv5end");
         }
         if(this.o >= 1)
         {
            if(MovieClip(root).all["o" + String(this.o)] != undefined)
            {
               MovieClip(root).all["o" + String(this.o)].play();
            }
            --this.o;
         }
      }
      
      internal function frame34() : *
      {
         gotoAndPlay("lv5");
      }
      
      internal function frame37() : *
      {
         stop();
         this.t = this.t_org;
         this.s = this.s_org;
         this.o = this.o_org;
      }
      
      internal function frame38() : *
      {
         if(this.t >= 1)
         {
            if(!(this.t <= 5 && MovieClip(root).mochiageru == 0))
            {
               if(!(this.t <= 7 && MovieClip(root).mochiageru2 == 0))
               {
                  if(MovieClip(root).all["t" + String(this.t)] != undefined)
                  {
                     MovieClip(root).all["t" + String(this.t)].play();
                  }
               }
            }
            --this.t;
         }
         else
         {
            MovieClip(root).all.junbanNext();
            gotoAndStop("lv6end");
         }
      }
      
      internal function frame39() : *
      {
         gotoAndPlay("lv6");
      }
      
      internal function frame42() : *
      {
         stop();
         this.t = this.t_org;
         this.s = this.s_org;
         this.o = this.o_org;
      }
      
      internal function frame43() : *
      {
         if(this.t >= 1)
         {
            if(!(this.t <= 5 && MovieClip(root).mochiageru == 0))
            {
               if(!(this.t <= 7 && MovieClip(root).mochiageru2 == 0))
               {
                  if(MovieClip(root).all["t" + String(this.t)] != undefined)
                  {
                     MovieClip(root).all["t" + String(this.t)].play();
                  }
               }
            }
            --this.t;
         }
         else
         {
            MovieClip(root).all.junbanNext();
            gotoAndStop("lv7end");
         }
      }
      
      internal function frame44() : *
      {
         gotoAndPlay("lv7");
      }
      
      internal function frame47() : *
      {
         stop();
         this.t = this.t_org;
         this.s = this.s_org;
         this.o = this.o_org;
      }
      
      internal function frame49() : *
      {
         MovieClip(root).all.junbanNext();
         prevFrame();
      }
   }
}

