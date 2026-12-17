package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol181")]
   public dynamic class Timeline_83 extends MovieClip
   {
      
      public function Timeline_83()
      {
         super();
         addFrameScript(0,this.frame1,6,this.frame7);
      }
      
      internal function frame1() : *
      {
         stop();
      }
      
      internal function frame7() : *
      {
         stop();
         MovieClip(parent).nextFrame();
      }
   }
}

