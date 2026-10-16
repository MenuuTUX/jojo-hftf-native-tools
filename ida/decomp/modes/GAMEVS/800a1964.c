// sub_800A1964
int __fastcall sub_800A1964(_WORD *a1)
{
  if ( a1[1] != 0 )
  {
    if ( a1[1] == 1 )
    {
      return ((int (*)(void))&jpt_800E33F0[6])();
    }
    else
    {
      sub_8001E5BC();
      *a1 = 4;
      a1[5] = 0;
      a1[4] = 0;
      a1[3] = 0;
      a1[2] = 0;
      a1[1] = 0;
      return 4;
    }
  }
  else
  {
    ++a1[1];
    dword_80073B38 = (int)dword_800CD988;
    return sub_8001E544();
  }
}

