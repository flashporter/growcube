package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol222")]
   public dynamic class Timeline_104 extends MovieClip
   {
      
      public var kemuri:MovieClip;
      
      public var scale_org:*;
      
      public function Timeline_104()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      internal function frame1() : *
      {
         this.scale_org = 1 + Math.floor(Math.random());
         this.kemuri.scaleX = this.kemuri.scaleY = this.scale_org;
      }
   }
}

