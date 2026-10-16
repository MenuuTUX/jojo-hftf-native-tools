// sub_800A3D7C
int __fastcall sub_800A3D7C(_WORD *a1)
{
  int v1; // $v0
  __int16 v2; // $v0

  if ( a1[4] != 0 )
  {
    if ( a1[4] == 1 )
    {
      ++a1[4];
      a1[6] = 60;
      LOBYTE(dword_80066CA8) = 0;
      v1 = sub_80025548(8u, 26, 0);
      if ( v1 != 0 )
        *(_BYTE *)(v1 + 4) = 0;
    }
    else if ( (dword_80066CA8 & 8) != 0 )
    {
      v2 = a1[3];
      a1[5] = 0;
      a1[4] = 0;
      a1[3] = v2 + 1;
      byte_80066CA5[2] = 1;
    }
  }
  else
  {
    a1[4] = 1;
    byte_80066CAD[1] = 0;
    byte_80066CAC = 0;
    byte_80066CAD[0] = 0;
    LOBYTE(dword_80066CA8) = 0;
    byte_80066CA5[2] = 0;
    sub_800A6938();
    sub_800240CC(HIBYTE(dword_800CDD50[228 * ((unsigned __int8)byte_80066CA4 ^ 1) + 77]));
  }
  sub_800A789C();
  sub_800299FC((int)&dword_80066CD8);
  ((void (*)(void))loc_800A7F4C)();
  return sub_8001F0A8();
}

