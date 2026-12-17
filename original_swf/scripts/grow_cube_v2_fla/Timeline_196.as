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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol449")]
   public dynamic class Timeline_196 extends MovieClip
   {
      
      public var go_on:*;
      
      public function Timeline_196()
      {
         super();
         addFrameScript(0,this.frame1,8,this.frame9,16,this.frame17,45,this.frame46,61,this.frame62);
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            this.go_on = 0;
            gotoAndPlay("be");
         }
      }
      
      internal function frame9() : *
      {
         if(MovieClip(root) != null)
         {
            if(this.go_on == 1)
            {
               this.go_on = 0;
               gotoAndPlay("bowan");
            }
            else if(this.go_on == 2)
            {
               this.go_on = 0;
               MovieClip(parent).gotoAndPlay("jump");
               stop();
            }
         }
      }
      
      internal function frame17() : *
      {
         if(MovieClip(root) != null)
         {
            gotoAndPlay("be");
         }
      }
      
      internal function frame46() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).all.junbanNext();
            MovieClip(parent).prevFrame();
            gotoAndPlay("be2");
         }
      }
      
      internal function frame62() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
         }
      }
   }
}

