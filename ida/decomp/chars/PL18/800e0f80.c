// sub_800E0F80
int __fastcall sub_800E0F80(int a1)
{
  char v2; // $a0
  int v3; // $v0
  int v4; // $v1
  int v5; // $v0
  char v6; // $v0

  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    v2 = *(_BYTE *)(a1 + 310);
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 0;
    v3 = sub_80025548(v2 + 4, 2, 1);
    if ( v3 != 0 )
    {
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 4) = 0;
    }
    v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 1);
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 128) = a1;
      *(_BYTE *)(v4 + 4) = 1;
    }
    sub_800268BC(a1, off_800E4FB4);
  }
  if ( (*(_WORD *)(a1 + 470) & 0xB0) != 0 )
    ++*(_WORD *)(a1 + 12);
  if ( *(char *)(a1 + 77) == -1 )
  {
    if ( *(__int16 *)(a1 + 12) >= 33 )
    {
      v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 2);
      if ( v5 != 0 )
        *(_DWORD *)(v5 + 128) = a1;
    }
    v6 = *(_BYTE *)(a1 + 6);
    *(_BYTE *)(a1 + 7) = 0;
    *(_BYTE *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 6) = v6 + 1;
  }
  else if ( *(_BYTE *)(a1 + 77) != 0 && *(_BYTE *)(a1 + 8) == 1 )
  {
    sub_80024104(a1, 296);
    ++*(_BYTE *)(a1 + 8);
  }
  return sub_80026A04(a1);
}

