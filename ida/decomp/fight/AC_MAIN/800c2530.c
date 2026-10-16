// sub_800C2530
int __fastcall sub_800C2530(int a1)
{
  __int16 v2; // $a1
  int v3; // $s1
  int result; // $v0
  bool v5; // dc

  v2 = *(unsigned __int8 *)(a1 + 504);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 506) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  sub_800B4AD0(a1, v2 + 6);
  if ( *(_BYTE *)(a1 + 507) != 2
    || (result = sub_800C57D8(v3)) != 0
    && (v5 = sub_800C25DC(a1, -48, 64), result = 1, !v5)
    && *(_BYTE *)(a1 + 504) == 1 )
  {
    *(_BYTE *)(v3 + 528) = 1;
    return sub_800AFDF8(v3);
  }
  return result;
}

