// sub_800F72E4
int __fastcall sub_800F72E4(int a1, int a2, char a3)
{
  int v5; // $a2
  int result; // $v0

  v5 = *(char *)(*(_DWORD *)(a1 + 380) + 311);
  result = v5 < 6;
  if ( v5 < 6 )
  {
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 2, v5);
    if ( result != 0 )
    {
      *(_DWORD *)(result + 128) = a1;
      *(_BYTE *)(result + 4) = a3;
    }
  }
  return result;
}

