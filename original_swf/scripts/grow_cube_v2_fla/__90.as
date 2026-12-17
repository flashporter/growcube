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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol325")]
   public dynamic class __90 extends MovieClip
   {
      
      public var p1:MovieClip;
      
      public var MC_shoki:*;
      
      public function __90()
      {
         super();
         addFrameScript(0,this.frame1,12,this.frame13,37,this.frame38,69,this.frame70,79,this.frame80,94,this.frame95,99,this.frame100);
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
      
      internal function frame13() : *
      {
         stop();
         MovieClip(root).hone_rakka = 1;
      }
      
      internal function frame38() : *
      {
         this.p1.p.gotoAndStop("ushiro");
      }
      
      internal function frame70() : *
      {
         this.p1.p.gotoAndStop("mae");
      }
      
      internal function frame80() : *
      {
         this.p1.p.gotoAndStop("ushiro");
      }
      
      internal function frame95() : *
      {
         stop();
         MovieClip(root).ikikaeri = 1;
         MovieClip(root).all.play();
         if(MovieClip(root).hone == 1)
         {
            this.p1.gotoAndPlay("niku");
         }
         else if(MovieClip(root).hone == 2)
         {
            this.p1.gotoAndPlay("kame");
         }
         else
         {
            this.p1.gotoAndPlay("kaiju");
         }
      }
      
      internal function frame100() : *
      {
         this.p1.gotoAndPlay("gaikotsu_go");
         stop();
      }
   }
}

