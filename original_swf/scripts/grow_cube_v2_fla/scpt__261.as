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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol590")]
   public dynamic class scpt__261 extends MovieClip
   {
      
      public var MC_shoki:*;
      
      public var k:*;
      
      public function scpt__261()
      {
         super();
         addFrameScript(0,this.frame1,2,this.frame3,8,this.frame9,10,this.frame11,11,this.frame12,19,this.frame20);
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
      
      internal function frame3() : *
      {
         this.k = 1;
      }
      
      internal function frame9() : *
      {
         MovieClip(parent)[MovieClip(root).d_name].gotoAndPlay("on");
         MovieClip(root).se_F("shutsugen");
      }
      
      internal function frame11() : *
      {
         stop();
      }
      
      internal function frame12() : *
      {
         if(this.k < MovieClip(root).junban.length)
         {
            MovieClip(parent)[MovieClip(root).junban[this.k - 1]].play();
            ++this.k;
            gotoAndStop("be");
         }
         else
         {
            if(MovieClip(root).hobbit == 1)
            {
               MovieClip(parent).play();
            }
            else
            {
               MovieClip(parent).end();
            }
            gotoAndStop("stay");
         }
      }
      
      internal function frame20() : *
      {
         if(this.k < MovieClip(root).junban.length)
         {
            MovieClip(parent)[MovieClip(root).junban[this.k - 1]].play();
            ++this.k;
            gotoAndStop("be");
         }
         else
         {
            if(MovieClip(root).hobbit == 1)
            {
               MovieClip(parent).play();
            }
            else
            {
               MovieClip(parent).end();
            }
            gotoAndStop("stay");
         }
      }
   }
}

