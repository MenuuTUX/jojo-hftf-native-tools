// sub_800FBE18
int __fastcall sub_800FBE18(int a1)
{
  int v2; // $s2
  int v3; // $s1
  __int16 v4; // $v1
  int v5; // $v1
  int v6; // $v1
  __int16 v7; // $v0
  int v8; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 128);
  v3 = *(_DWORD *)(v2 + 380);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    *(_BYTE *)(a1 + 6) = 1;
    *(_WORD *)(a1 + 12) = 0;
    *(_WORD *)(a1 + 14) = 0;
    *(_BYTE *)(a1 + 1) = 1;
    sub_80024104(v2, 290);
  }
  if ( *(_BYTE *)(a1 + 78) == 1 )
  {
    v4 = 218;
    if ( *(_BYTE *)(a1 + 256) != 0 )
      v4 = 242;
    *(_WORD *)(a1 + 30) = v4;
  }
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 7) = 2;
      sub_80024104(v3, 20);
      sub_80024104(v2, 291);
      *(_WORD *)(a1 + 12) = 20;
      ++*(_BYTE *)(v2 + 401);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 7) >= 2u || *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      --*(_WORD *)(a1 + 12);
    }
    else
    {
      sub_800C7CE0(8, 16711680, 12);
      ++*(_BYTE *)(a1 + 5);
      *(_BYTE *)(v2 + 401) = 0;
    }
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 77);
    if ( v5 == 128 )
    {
      *(_BYTE *)(a1 + 7) = 1;
      v6 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 50) = *(_BYTE *)(v3 + 50) + 1;
      if ( v6 != 0 )
        v7 = *(_WORD *)(v3 + 106) - LOWORD(dword_800FCFDC[*(char *)(v3 + 311)]);
      else
        v7 = *(_WORD *)(v3 + 106) + LOWORD(dword_800FCFDC[*(char *)(v3 + 311)]);
      *(_WORD *)(a1 + 106) = v7;
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + *(_WORD *)((char *)dword_800FCFDC + ((4 * *(char *)(v3 + 311)) | 2));
      ++*(_BYTE *)(v2 + 401);
      sub_80024104(v2, 289);
      v8 = sub_80025548(*(_BYTE *)(a1 + 256) + 4, 2, 7);
      if ( v8 != 0 )
        *(_DWORD *)(v8 + 128) = a1;
    }
    else if ( (_BYTE)v5 != 0 )
    {
      sub_800C7CE0((char)v5 & 0xFFFF, 0xFFFFFF, 12);
    }
  }
  return sub_80026A04(a1);
}

