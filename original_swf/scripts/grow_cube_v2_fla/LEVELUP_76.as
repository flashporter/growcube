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
   
   [Embed(source="/_assets/assets.swf", symbol="symbol173")]
   public dynamic class LEVELUP_76 extends MovieClip
   {
      
      public var b:LEVEL_UP;
      
      public var p_local:Point;
      
      public var p_global:Point;
      
      public function LEVELUP_76()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            if(MovieClip(root)[name] != "MAX")
            {
               if(name != "max")
               {
                  MovieClip(root)[name] = MovieClip(root)[name] + 1;
               }
               else
               {
                  MovieClip(root)[name] = "max";
               }
            }
            MovieClip(root).score_F(1,name + "_lvl" + String(MovieClip(root)[name]));
            this.p_local = new Point(x,y);
            this.p_global = MovieClip(parent).localToGlobal(this.p_local);
            MovieClip(root).dupli(this.p_global.x,this.p_global.y);
         }
      }
   }
}

