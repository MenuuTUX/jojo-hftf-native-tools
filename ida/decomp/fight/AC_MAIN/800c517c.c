// sub_800C517C
int __fastcall sub_800C517C(int a1)
{
  int v2; // $a1
  int v3; // $s1
  int v4; // $s2
  int v5; // $v1
  char v7; // $v0
  int v8; // $a0
  BOOL v9; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  v4 = *(_DWORD *)(a1 + 384);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    v7 = *(_BYTE *)(a1 + 563) - 1;
    *(_BYTE *)(a1 + 563) = v7;
    if ( v7 == 0 )
      return sub_800C1F38(a1);
    if ( *(_BYTE *)(v3 + 507) == 0 || (v8 = v4, *(_BYTE *)(v3 + 507) != 1) && (v9 = sub_800B1BD4(a1), v8 = v4, v9) )
      v8 = v3;
    if ( (unsigned __int16)(*(_WORD *)(v8 + 106) - (*(_WORD *)(a1 + 106) - 64)) >= 0x81u )
    {
      sub_80026A04(a1);
      return sub_800BB648((_DWORD *)a1);
    }
    else
    {
      return sub_800C1F38(a1);
    }
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 563) = 40;
    *(_DWORD *)(a1 + 112) = -884736;
    *(_DWORD *)(a1 + 120) = 0;
    if ( v5 != 0 )
      *(_DWORD *)(a1 + 112) = 884736;
    *(_BYTE *)(*(_DWORD *)(v2 + 304) + 32) = 1;
    return sub_800B4AD0(a1, 0x28u);
  }
}

