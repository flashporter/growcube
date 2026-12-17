package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol133")]
   public dynamic class _0_44 extends MovieClip
   {
      
      public var p:MovieClip;
      
      public function _0_44()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            this.gotoAndStop(MovieClip(parent).name.substr(1));
            mouseEnabled = false;
            mouseChildren = false;
         }
      }
   }
}

