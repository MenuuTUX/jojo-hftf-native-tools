// sub_800C7F94
int __fastcall sub_800C7F94(int a1)
{
  __int16 v2; // $v0
  char v3; // $a0
  char v4; // $v1
  int v5; // $v0
  char v6; // $v0
  int result; // $v0

  v2 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 == -1 )
  {
    v6 = *(_BYTE *)(a1 + 6);
    *(_BYTE *)(a1 + 246) = 63;
    *(_BYTE *)(a1 + 6) = v6 + 1;
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 122);
    v4 = *(_BYTE *)(a1 + 246);
    *(_BYTE *)(a1 + 248) -= *(_BYTE *)(a1 + 114);
    v5 = *(__int16 *)(a1 + 122) >> 1;
    *(_BYTE *)(a1 + 246) = v4 + v3;
    *(_WORD *)(a1 + 122) = v5;
  }
  result = *(char *)(a1 + 136) + 24;
  *(_WORD *)(a1 + 238) += result;
  return result;
}

