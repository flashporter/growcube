package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol537")]
   public dynamic class Timeline_237 extends MovieClip
   {
      
      public var me1:MovieClip;
      
      public var me2:MovieClip;
      
      public var hi:MovieClip;
      
      public function Timeline_237()
      {
         super();
         addFrameScript(20,this.frame21);
      }
      
      internal function frame21() : *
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

