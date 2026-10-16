// sub_800E13A8
int __fastcall sub_800E13A8(int a1, char a2, char a3)
{
  int result; // $v0

  result = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 1, a2);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = a3;
    result = *(unsigned __int8 *)(a1 + 400) + 1;
    *(_BYTE *)(a1 + 400) = result;
  }
  return result;
}

