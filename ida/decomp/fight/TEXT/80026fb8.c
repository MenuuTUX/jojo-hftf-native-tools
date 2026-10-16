// sub_80026FB8
int __fastcall sub_80026FB8(int a1)
{
  unsigned __int16 *v2; // $v1
  int v3; // $a1
  int v4; // $a0
  int result; // $v0

  v2 = *(unsigned __int16 **)(a1 + 60);
  v3 = *(char *)(a1 + *((unsigned __int8 *)v2 + 2) + 42);
  v4 = HIBYTE(*v2);
  if ( v3 == *((char *)v2 + 3) )
    *(_BYTE *)(a1 + 42) = -1;
  else
    *(_BYTE *)(a1 + 42) = 0;
  result = *(_DWORD *)(a1 + 60) + v4;
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

