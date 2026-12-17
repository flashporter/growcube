package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol76")]
   public dynamic class logo_eyezmaze_25 extends MovieClip
   {
      
      public function logo_eyezmaze_25()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            mouseEnabled = false;
            mouseChildren = false;
         }
      }
   }
}

