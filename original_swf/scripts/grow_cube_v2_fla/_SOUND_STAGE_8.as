package grow_cube_v2_fla
{
   import flash.display.MovieClip;
   import flash.media.SoundMixer;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol57")]
   public dynamic class _SOUND_STAGE_8 extends MovieClip
   {
      
      public function _SOUND_STAGE_8()
      {
         super();
         addFrameScript(0,this.frame1,3,this.frame4,4,this.frame5,19,this.frame20,24,this.frame25,30,this.frame31,37,this.frame38);
      }
      
      internal function frame1() : *
      {
         gotoAndStop("lvl0");
      }
      
      internal function frame4() : *
      {
         SoundMixer.stopAll();
      }
      
      internal function frame5() : *
      {
         stop();
      }
      
      internal function frame20() : *
      {
         stop();
      }
      
      internal function frame25() : *
      {
         stop();
      }
      
      internal function frame31() : *
      {
         stop();
      }
      
      internal function frame38() : *
      {
         stop();
      }
   }
}

