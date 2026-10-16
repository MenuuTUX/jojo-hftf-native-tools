// sub_800C5FF4
int __fastcall sub_800C5FF4(int a1)
{
  char v1; // $v0
  __int16 v2; // $a1

  *(_BYTE *)(a1 + 29) = 5;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 7) = 74;
  *(_BYTE *)(a1 + 6) = -1;
  v1 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 5) = 39;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  v2 = 14;
  if ( SBYTE1(dword_8006CE40[4]) == 3 )
    v2 = 15;
  *(_WORD *)(a1 + 14) = v2;
  return sub_800C6060(a1);
}

