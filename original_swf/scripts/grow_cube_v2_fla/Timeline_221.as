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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol500")]
   public dynamic class Timeline_221 extends MovieClip
   {
      
      public var ttt:MovieClip;
      
      public var MC_shoki:*;
      
      public function Timeline_221()
      {
         super();
         addFrameScript(0,this.frame1,7,this.frame8,14,this.frame15,18,this.frame19,20,this.frame21,28,this.frame29);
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
         stop();
      }
      
      internal function frame8() : *
      {
         stop();
      }
      
      internal function frame15() : *
      {
         stop();
      }
      
      internal function frame19() : *
      {
         MovieClip(root).flower = 1;
         stop();
      }
      
      internal function frame21() : *
      {
         prevFrame();
      }
      
      internal function frame29() : *
      {
         prevFrame();
      }
   }
}

