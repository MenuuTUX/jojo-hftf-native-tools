// sub_800E250C
int __fastcall sub_800E250C(int a1)
{
  int v2; // $s1
  int v3; // $a2
  int v4; // $v1
  int v5; // $v1
  int v6; // $v1
  __int16 v7; // $v0
  __int16 v8; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    v3 = *(unsigned __int8 *)(a1 + 519);
    *(_BYTE *)(a1 + 77) = 0;
    if ( v3 == 3 )
      sub_800C7374(a1, 64);
    else
      sub_800E78D0(a1, 0, (char)(v3 + 7));
  }
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    sub_800E775C(a1);
    if ( *(_BYTE *)(a1 + 519) == 3 )
    {
      v8 = *(_WORD *)(a1 + 240) - 4;
      *(_WORD *)(a1 + 238) -= 4;
      *(_WORD *)(a1 + 240) = v8;
    }
    goto LABEL_19;
  }
  if ( *(_BYTE *)(a1 + 519) == 1 )
  {
    if ( *(char *)(a1 + 77) < 8 )
      *(_WORD *)(a1 + 180) += *(_WORD *)(a1 + 114);
    *(_BYTE *)(a1 + 248) -= 64;
  }
  v4 = *(char *)(a1 + 77);
  if ( v4 == 8 )
  {
    v5 = *(unsigned __int8 *)(a1 + 519);
    ++*(_BYTE *)(a1 + 8);
    if ( v5 == 1 )
    {
      v6 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 182) = -32;
      if ( v6 != 0 )
        v7 = *(_WORD *)(a1 + 180) - 12;
      else
        v7 = *(_WORD *)(a1 + 180) + 12;
      *(_WORD *)(a1 + 180) = v7;
    }
    *(_BYTE *)(a1 + 248) = 0;
LABEL_19:
    v4 = *(char *)(a1 + 77);
  }
  if ( v4 != -1 && *(_BYTE *)(v2 + 506) == 9 )
    return sub_80026A04(a1);
  *(_WORD *)(a1 + 182) = 0;
  *(_WORD *)(a1 + 180) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  return sub_800E76F4();
}

