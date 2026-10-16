// sub_800E1E88
int __fastcall sub_800E1E88(int a1, __int16 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  int v8; // $v1
  int result; // $v0

  v8 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, 7);
  result = a3;
  if ( v8 != 0 )
  {
    *(_WORD *)(v8 + 14) = a3;
    *(_DWORD *)(v8 + 128) = a1;
    *(_WORD *)(v8 + 118) = a2;
    *(_WORD *)(v8 + 12) = a4;
    return a4;
  }
  return result;
}

