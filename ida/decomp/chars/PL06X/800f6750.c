// sub_800F6750
int __fastcall sub_800F6750(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v5; // $v0
  __int16 v6; // $v0

  v2 = *(char *)(a1 + 77);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 == -1 && *(_BYTE *)(a1 + 543) != 0 )
  {
    *(_BYTE *)(a1 + 410) = *(_BYTE *)(v3 + 513);
    return sub_800AF7EC(a1);
  }
  else
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      v5 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v5;
      if ( v5 << 16 == 0 )
      {
        v6 = *(_WORD *)(a1 + 12);
        *(_WORD *)(a1 + 14) = 14;
        *(_WORD *)(a1 + 12) = v6 - 1;
        sub_80024104(a1, 274);
      }
    }
    return sub_80026A04(a1);
  }
}

