package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol219")]
   public dynamic class Timeline_107 extends MovieClip
   {
      
      public function Timeline_107()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      internal function frame1() : *
      {
         gotoAndStop(Math.floor(Math.random() * 2 + 1));
      }
   }
}

