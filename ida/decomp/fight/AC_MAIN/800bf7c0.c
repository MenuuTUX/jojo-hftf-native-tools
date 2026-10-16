// sub_800BF7C0
int __fastcall sub_800BF7C0(int a1)
{
  int v2; // $v1
  int result; // $v0

  if ( *(_BYTE *)(a1 + 311) != 13 )
  {
    sub_800C75E4(a1);
    sub_8002B450(6, 1);
    sub_800245EC(a1);
    sub_80029714((unsigned __int8 *)a1, 0xEu, 8);
  }
  sub_800BCC04(a1, 73);
  v2 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 116) = 0x40000;
  *(_DWORD *)(a1 + 124) = -32768;
  result = -*(_DWORD *)(a1 + 120) >> 2;
  *(_DWORD *)(a1 + 112) = -v2 >> 2;
  *(_DWORD *)(a1 + 120) = result;
  return result;
}

