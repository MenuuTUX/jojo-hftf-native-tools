// sub_800C4D8C
int __fastcall sub_800C4D8C(int a1)
{
  unsigned int v2; // $v1
  int v3; // $a0
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int result; // $v0
  bool v8; // dc

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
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
      v8 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v8 )
      {
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
        else
          return sub_80026A04(a1);
      }
    }
  }
  else
  {
    v4 = *(char *)(a1 + 311);
    *(_BYTE *)(a1 + 7) = 2;
    if ( v4 == 17 )
    {
      *(_DWORD *)(a1 + 116) = 0x20000;
      v5 = -8192;
    }
    else
    {
      *(_DWORD *)(a1 + 116) = 163840;
      v5 = -30720;
    }
    *(_DWORD *)(a1 + 124) = v5;
    v6 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 112) = 294912;
    *(_DWORD *)(a1 + 120) = 0;
    if ( v6 != 0 )
      *(_DWORD *)(a1 + 112) = -294912;
    if ( *(_BYTE *)(a1 + 507) != 2 )
      sub_800B4AD0(v3, 0x3Eu);
    return sub_800B4AD0(a1, 0x3Eu);
  }
  return result;
}

