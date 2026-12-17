package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol434")]
   public dynamic class Timeline_193 extends MovieClip
   {
      
      public var ball1:MovieClip;
      
      public function Timeline_193()
      {
         super();
         addFrameScript(0,this.frame1,45,this.frame46);
      }
      
      internal function frame1() : *
      {
         gotoAndStop("stay");
      }
      
      internal function frame46() : *
      {
         stop();
      }
   }
}

