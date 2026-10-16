// sub_800AFDF8
int __fastcall sub_800AFDF8(int a1)
{
  int v1; // $v0
  _BYTE *v2; // $a1
  unsigned __int16 v3; // $a1

  *(_BYTE *)(a1 + 506) = 1;
  v1 = *(unsigned __int8 *)(a1 + 513);
  v2 = *(_BYTE **)(a1 + 368);
  *(_BYTE *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  if ( v1 != 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 504) + 1;
  }
  else if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    if ( *(_BYTE *)(a1 + 311) == 8 )
    {
      *(_BYTE *)(a1 + 502) = v2[502];
      *(_BYTE *)(a1 + 11) = v2[11];
    }
    v3 = (unsigned __int8)v2[504] + 6;
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 504) + 6;
  }
  return sub_800B4AD0(a1, v3);
}

