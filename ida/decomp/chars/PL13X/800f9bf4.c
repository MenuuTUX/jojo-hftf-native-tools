// sub_800F9BF4
int __fastcall sub_800F9BF4(int a1, char a2, char a3, __int16 a4, __int16 a5)
{
  int result; // $v0

  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, a2);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = a3;
    *(_WORD *)(result + 106) = a4;
    *(_WORD *)(result + 110) = a5;
  }
  return result;
}

