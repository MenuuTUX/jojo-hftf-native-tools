// sub_800DF624
int sub_800DF624()
{
  if ( word_80066C4E != 0 )
  {
    if ( sub_80027FF4() != 0 )
      return sub_80029434();
  }
  else
  {
    word_80066C4E = 1;
    byte_8006D1E0 = 0;
    sub_8002438C(325);
  }
  sub_800E0054();
  sub_80029300(7u);
  return sub_8001F0A8();
}

