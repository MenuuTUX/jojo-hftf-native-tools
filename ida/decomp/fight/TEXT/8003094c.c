// sub_8003094C
int __fastcall sub_8003094C(char a1, int a2, int a3, unsigned __int8 a4, unsigned __int8 a5)
{
  int result; // $v0
  int v10; // $v1

  result = sub_80025548(a5, 0, 0);
  if ( result != 0 )
  {
    *(_BYTE *)(result + 3) = a1;
    *(_DWORD *)(result + 60) = a2;
    v10 = *(_DWORD *)(4 * a4 + a3);
    *(_BYTE *)(result + 50) = 4;
    *(_DWORD *)(result + 64) = v10;
  }
  return result;
}

