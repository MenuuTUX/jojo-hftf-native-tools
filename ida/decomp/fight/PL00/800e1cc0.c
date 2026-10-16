// sub_800E1CC0
int __fastcall sub_800E1CC0(int a1)
{
  char v2; // $a0
  char v4; // $a0
  int v5; // $v0
  int v6; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 8) = v2 + 1;
        v4 = *(_BYTE *)(a1 + 310);
        *(_WORD *)(a1 + 12) = 180;
        v5 = sub_80025548(v4 + 4, 0, 5);
        if ( v5 != 0 )
          *(_DWORD *)(v5 + 128) = a1;
        sub_80024104(a1, 269);
      }
    }
    else
    {
      v6 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 << 16 == 0 )
        sub_800B28AC(a1);
    }
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return sub_800268BC(a1, off_800E808C);
  }
}

