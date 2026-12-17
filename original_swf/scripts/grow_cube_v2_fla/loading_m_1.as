package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   import flash.events.Event;
   import flash.text.TextField;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol28")]
   public dynamic class loading_m_1 extends MovieClip
   {
      
      public var load_txt:TextField;
      
      public var load_n:uint;
      
      public var l:Number;
      
      public var t:Number;
      
      public function loading_m_1()
      {
         super();
         addFrameScript(0,this.frame1);
      }
      
      public function enter_F(param1:*) : void
      {
         if(MovieClip(root) != null)
         {
            this.l = MovieClip(root).loaderInfo.bytesLoaded;
            this.t = MovieClip(root).loaderInfo.bytesTotal;
            this.load_n = this.l / this.t * 100;
            this.load_txt.text = String(this.load_n);
            if(this.load_n >= 100)
            {
               this.load_txt.text = "100";
               this.removeEventListener(Event.ENTER_FRAME,this.enter_F);
               MovieClip(root).gotoAndPlay("go");
            }
            else if(this.load_n >= 100)
            {
               this.load_txt.text = "99";
            }
         }
      }
      
      internal function frame1() : *
      {
         if(MovieClip(root) != null)
         {
            MovieClip(root).stop();
         }
         if(MovieClip(root) != null)
         {
            this.addEventListener(Event.ENTER_FRAME,this.enter_F);
         }
      }
   }
}

