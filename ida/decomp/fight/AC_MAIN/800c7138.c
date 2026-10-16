// sub_800C7138
int __fastcall sub_800C7138(int a1)
{
  int result; // $v0
  int v3; // $a0
  __int16 v4; // $v1

  result = sub_80025548(6u, 2, 5);
  v3 = result;
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 11) = *(_BYTE *)(a1 + 11);
    v4 = *(_WORD *)(a1 + 106);
    *(_BYTE *)(v3 + 50) = 23;
    *(_WORD *)(v3 + 106) = v4;
    return 23;
  }
  return result;
}

