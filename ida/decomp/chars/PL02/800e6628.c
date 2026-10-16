// sub_800E6628
int __fastcall sub_800E6628(int a1)
{
  char v2; // $a2
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v2 = *(_BYTE *)(a1 + 77) - 1;
    *(_BYTE *)(a1 + 77) = v2;
    sub_800E5FE8(a1, 16, v2);
    *(_BYTE *)(a1 + 77) = 0;
  }
  result = byte_80066C60 & 3;
  if ( (byte_80066C60 & 3) == 0 )
    return sub_800BB2A4(a1, *(_BYTE *)(a1 + 78));
  return result;
}

