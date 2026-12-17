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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol728")]
   public dynamic class Timeline_324 extends MovieClip
   {
      
      public var fff:MovieClip;
      
      public var tsubo00:MovieClip;
      
      public var m9:MovieClip;
      
      public var tsubo:MovieClip;
      
      public var h1:MovieClip;
      
      public var m6:MovieClip;
      
      public function Timeline_324()
      {
         super();
         addFrameScript(0,this.frame1,5,this.frame6,69,this.frame70,70,this.frame71,76,this.frame77,100,this.frame101,109,this.frame110,111,this.frame112,117,this.frame118,126,this.frame127,138,this.frame139,154,this.frame155,155,this.frame156);
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame6() : *
      {
         MovieClip(root).all.p6.visible = 0;
         MovieClip(root).all.p10.visible = 0;
         if(MovieClip(root).tsubo_flower == 1)
         {
            gotoAndPlay("flower_ok");
         }
      }
      
      internal function frame70() : *
      {
         MovieClip(root).tsubo_sechi = 1;
      }
      
      internal function frame71() : *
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
      
      internal function frame77() : *
      {
         if(MovieClip(root).bigfire == 1)
         {
            stop();
         }
      }
      
      internal function frame101() : *
      {
         MovieClip(parent).b1_60.gotoAndStop("non");
      }
      
      internal function frame110() : *
      {
         MovieClip(parent).b1_61.gotoAndStop("non");
      }
      
      internal function frame112() : *
      {
         MovieClip(parent).b1_62.gotoAndStop("non");
      }
      
      internal function frame118() : *
      {
         MovieClip(parent).b1_63.gotoAndStop("non");
      }
      
      internal function frame127() : *
      {
         MovieClip(parent).b2_62.gotoAndStop("non");
      }
      
      internal function frame139() : *
      {
         MovieClip(parent).b2_63.gotoAndStop("non");
         MovieClip(parent).b2_61.gotoAndStop("non");
         MovieClip(parent).b2_60.gotoAndStop("non");
      }
      
      internal function frame155() : *
      {
         MovieClip(root).paip_hole = 1;
         MovieClip(parent).p6.visible = 1;
         MovieClip(parent).p6.gotoAndStop("tsubo_ok");
         MovieClip(parent).p10.visible = 1;
         MovieClip(parent).p10.gotoAndStop("tsubo_ok");
      }
      
      internal function frame156() : *
      {
         stop();
         MovieClip(parent).end();
         MovieClip(parent).prevFrame();
      }
   }
}

