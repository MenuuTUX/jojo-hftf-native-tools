// sub_800E5134
int __fastcall sub_800E5134(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 << 16 != 0 )
  {
    sub_80026A04(a1);
    result = 123;
    if ( *(_BYTE *)(a1 + 507) != 0 )
      *(_BYTE *)(a1 + 78) = 123;
  }
  else
  {
    *(_BYTE *)(a1 + 354) = 0;
    *(_BYTE *)(v2 + 354) = 0;
    if ( *(_BYTE *)(a1 + 507) != 0 )
    {
      return sub_800C1F38(a1);
    }
    else
    {
      sub_800E4E14(a1);
      return sub_800AF7EC(v2);
    }
  }
  return result;
}

