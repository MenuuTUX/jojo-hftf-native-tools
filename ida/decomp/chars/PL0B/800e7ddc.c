// sub_800E7DDC
unsigned int __fastcall sub_800E7DDC(int a1)
{
  int v1; // $a1
  unsigned int v2; // $v1
  int v3; // $v0
  unsigned int result; // $v0
  int v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v1 + 543) != 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 3);
    ++*(_BYTE *)(a1 + 6);
    v3 = 28;
    if ( v2 < 4 )
    {
      v3 = *(unsigned __int8 *)(v1 + 50);
      v2 -= 4;
    }
    result = v3 - v2;
    *(_BYTE *)(a1 + 50) = result;
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 5);
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 50) = 40;
    result = v5 + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

