// sub_80048C90
int __fastcall sub_80048C90(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = 3;
  result = a1 + 3;
  *(_DWORD *)a1 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  do
  {
    *(_BYTE *)(result + 5) = 0;
    --v1;
    --result;
  }
  while ( v1 >= 0 );
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  return result;
}

