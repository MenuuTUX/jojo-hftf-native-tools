// sub_80027040
int __fastcall sub_80027040(int a1)
{
  unsigned __int16 *v1; // $v0
  int v2; // $a1
  int v3; // $v1
  int v4; // $v0
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = HIBYTE(*v1);
  v3 = *((unsigned __int8 *)v1 + 3);
  v4 = a1 + *((unsigned __int8 *)v1 + 2);
  if ( v3 == 0 )
    *(_BYTE *)(v4 + 42) = *(_BYTE *)(a1 + 77);
  result = *(_DWORD *)(a1 + 60) + v2;
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

