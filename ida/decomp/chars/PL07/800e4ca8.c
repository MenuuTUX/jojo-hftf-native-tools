// sub_800E4CA8
int __fastcall sub_800E4CA8(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  int v4; // $a0
  char v5; // $v0
  _UNKNOWN **v6; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 218;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v3 = *(_WORD *)(v2 + 110);
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 110) = v3 + 64;
  if ( v4 != 0 )
  {
    if ( v4 == 1 )
    {
      v5 = 96;
    }
    else if ( v4 == 2 )
    {
      v5 = -96;
    }
    else
    {
      v5 = 32;
      if ( v4 != 3 )
        goto LABEL_9;
    }
  }
  else
  {
    v5 = -32;
  }
  *(_BYTE *)(a1 + 248) = v5;
LABEL_9:
  if ( *(unsigned __int8 *)(a1 + 4) >= 2u )
  {
    *(_WORD *)(a1 + 238) = 56;
    *(_WORD *)(a1 + 240) = 37;
    v6 = off_800E5C64[0];
  }
  else
  {
    *(_WORD *)(a1 + 238) = 56;
    *(_WORD *)(a1 + 240) = 56;
    v6 = off_800E5C60[0];
  }
  return sub_800268BC(a1, (int)v6);
}

