// sub_800E2A28
int __fastcall sub_800E2A28(int a1, char a2, char a3, char a4, char a5)
{
  int result; // $v0

  result = sub_80025548(*(_BYTE *)(a1 + 310) + 2, a2, a3);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = a4;
    *(_BYTE *)(result + 8) = a5;
  }
  return result;
}

