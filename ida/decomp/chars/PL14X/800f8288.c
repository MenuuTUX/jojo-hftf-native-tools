// sub_800F8288
int __fastcall sub_800F8288(int a1, char a2, char a3)
{
  int result; // $v0

  result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, a2);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 128) = a1;
    *(_BYTE *)(result + 4) = a3;
  }
  return result;
}

