// sub_800F848C
int __fastcall sub_800F848C(int a1)
{
  char v2; // $a2
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 8) == 0 && (*(_BYTE *)(a1 + 77) & 0xF0) == 0x80 )
  {
    v2 = *(_BYTE *)(a1 + 77);
    *(_BYTE *)(a1 + 8) = 1;
    sub_800FCAF0(a1, 0, v2 & 0xF);
  }
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800C33D4(a1);
  return result;
}

