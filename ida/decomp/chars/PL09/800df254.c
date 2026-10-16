// sub_800DF254
int __fastcall sub_800DF254(int a1)
{
  __int16 v2; // $a0
  char v3; // $v1
  char v4; // $v0
  int v5; // $v0

  v2 = *(_WORD *)(a1 + 460);
  v3 = 5;
  if ( (v2 & 0x4000) != 0 )
    v3 = 8;
  if ( v2 < 0 )
    v3 += 6;
  v4 = v3;
  if ( (v2 & 0x2000) != 0 )
    v4 = v3 + 12;
  v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, v4 + *(_BYTE *)(a1 + 519));
  if ( v5 != 0 )
  {
    *(_DWORD *)(v5 + 128) = a1;
    *(_WORD *)(v5 + 106) = *(_WORD *)(a1 + 106);
    *(_WORD *)(v5 + 110) = *(_WORD *)(a1 + 110);
  }
  return sub_800AF7EC(a1);
}

