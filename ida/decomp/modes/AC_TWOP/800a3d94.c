// sub_800A3D94
int __fastcall sub_800A3D94(int a1, int a2)
{
  int v4; // $v1
  int result; // $v0
  int v6; // $v0

  if ( *(_WORD *)(a1 + 8) != 0 )
  {
    result = 3;
    if ( *(_WORD *)(a1 + 8) == 1 )
    {
      if ( (unsigned __int8)dword_80066CA8 == 3 )
      {
        ++*(_WORD *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 60;
        LOBYTE(dword_80066CA8) = 0;
        result = sub_80025548(8u, 26, 0);
        if ( result != 0 )
          *(_BYTE *)(result + 4) = 0;
      }
    }
    else
    {
      result = dword_80066CA8 & 8;
      if ( (dword_80066CA8 & 8) != 0 )
      {
        v6 = *(unsigned __int16 *)(a1 + 6);
        *(_WORD *)(a1 + 10) = 0;
        *(_WORD *)(a1 + 8) = 0;
        result = v6 + 1;
        *(_WORD *)(a1 + 6) = result;
        byte_80066CA5[2] = 1;
      }
    }
  }
  else
  {
    *(_WORD *)(a1 + 8) = 1;
    byte_80066CAD[1] = 0;
    byte_80066CAC = 0;
    byte_80066CAD[0] = 0;
    LOBYTE(dword_80066CA8) = 0;
    byte_80066CA5[2] = 0;
    sub_800A6938();
    if ( *(_BYTE *)(a1 + 36) == 3 )
      v4 = *(char *)(a2 + 27);
    else
      v4 = *(char *)(a2 + 28) >> 1;
    return sub_800240CC(HIBYTE(dword_800CDD50[228 * v4 + 77]));
  }
  return result;
}

