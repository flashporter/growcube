package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   import flash.events.Event;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol171")]
   public dynamic class Timeline_72 extends MovieClip
   {
      
      public var k_org:*;
      
      public var k:*;
      
      public function Timeline_72()
      {
         super();
         addFrameScript(0,this.frame1,10,this.frame11);
      }
      
      public function enter_F(param1:*) : void
      {
         if(Math.floor(Math.random() * this.k) == 0)
         {
            this.removeEventListener(Event.ENTER_FRAME,this.enter_F);
            gotoAndPlay("mabataki");
         }
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            stop();
            this.k_org = 70;
            this.k = this.k_org;
            this.addEventListener(Event.ENTER_FRAME,this.enter_F);
         }
      }
      
      internal function frame11() : *
      {
         if(MovieClip(root) != null)
         {
            gotoAndStop("stay");
         }
      }
   }
}

