package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol530")]
   public dynamic class Timeline_236 extends MovieClip
   {
      
      public var hi:MovieClip;
      
      public function Timeline_236()
      {
         super();
         addFrameScript(16,this.frame17);
      }
      
      internal function frame17() : *
      {
         if(MovieClip(root) != null)
         {
            gotoAndPlay(1);
         }
         else
         {
            stop();
         }
      }
   }
}

