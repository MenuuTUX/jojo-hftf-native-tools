// sub_800B232C
int __fastcall sub_800B232C(int a1)
{
  unsigned int v2; // $v1
  int v3; // $v1
  int result; // $v0
  bool v5; // dc

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( v2 >= 2 )
  {
    if ( v2 == 2 )
    {
      sub_800B428C((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800244D4(a1);
        *(_WORD *)(a1 + 110) = 35;
        return sub_800B4AD0(a1, 0x10u);
      }
    }
    else
    {
      v5 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v5 )
      {
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
        else
          return sub_80026A04(a1);
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 116) = 163840;
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 7) = 2;
    *(_DWORD *)(a1 + 124) = -30720;
    *(_DWORD *)(a1 + 112) = 294912;
    *(_DWORD *)(a1 + 120) = 0;
    if ( v3 != 0 )
      *(_DWORD *)(a1 + 112) = -294912;
    return sub_800B4AD0(a1, 0x3Cu);
  }
  return result;
}

