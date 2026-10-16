// sub_800C2A3C
int __fastcall sub_800C2A3C(int a1)
{
  int v2; // $v0
  int v3; // $s1
  unsigned __int16 v4; // $a1
  bool v5; // dc
  int result; // $v0

  *(_BYTE *)(a1 + 506) = 2;
  v2 = *(unsigned __int8 *)(a1 + 508);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  if ( v2 == 1 )
  {
    v4 = 3;
  }
  else
  {
    *(_BYTE *)(a1 + 508) = 1;
    v4 = 2;
  }
  sub_800B4AD0(a1, v4);
  if ( *(_BYTE *)(a1 + 507) != 2 || (v5 = !sub_800C57D8(v3), result = 1, !v5) )
  {
    *(_BYTE *)(v3 + 528) = 1;
    return sub_800B10C0(v3);
  }
  return result;
}

