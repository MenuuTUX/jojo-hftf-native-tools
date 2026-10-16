// sub_800A4DC0
int sub_800A4DC0()
{
  __int16 v0; // $v0
  __int16 v1; // $v1
  __int16 v2; // $v1
  int (*v4)(void); // [sp-4h] [-4h]

  v2 = v0 | v1;
  if ( (v2 & 0x1000) != 0 )
  {
    if ( (--loc_800A7FD8 & 0x80) != 0 )
    {
      sub_8002438C(140);
      loc_800A7FD8 = 6;
      if ( word_8006CE60 == 0 )
        JUMPOUT(0x800A4E14);
      ++word_8006CE60;
    }
  }
  else if ( (v2 & 0x4000) != 0 )
  {
    if ( (--loc_800A7FD8 & 0x80) != 0 )
    {
      sub_8002438C(140);
      loc_800A7FD8 = 6;
      if ( word_8006CE60 == -8 )
        JUMPOUT(0x800A4E78);
      --word_8006CE60;
    }
  }
  else if ( (v2 & 0x2000) != 0 )
  {
    if ( (--loc_800A7FD8 & 0x80) != 0 )
    {
      sub_8002438C(140);
      loc_800A7FD8 = 6;
      JUMPOUT(0x800A4EBC);
    }
  }
  else if ( v2 < 0 )
  {
    if ( (--loc_800A7FD8 & 0x80) != 0 )
    {
      sub_8002438C(140);
      loc_800A7FD8 = 6;
      if ( word_8006CE5E == -2 )
        JUMPOUT(0x800A4F34);
      --word_8006CE5E;
    }
  }
  else
  {
    loc_800A7FD8 = 32;
  }
  sub_80010628(word_8006CE5E, -word_8006CE60);
  sub_800A4FF8();
  return v4();
}

