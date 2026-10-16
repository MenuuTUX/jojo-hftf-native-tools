// sub_800E8334
int __fastcall sub_800E8334(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0
  int v5; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 325) == 0 && byte_80066CA2 == 0 )
    sub_80026A04(a1);
  result = 0;
  if ( *(char *)(a1 + 77) == -1 )
  {
    v4 = *(_BYTE *)(a1 + 5);
    v5 = *(unsigned __int8 *)(a1 + 3);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 5) = v4 + 1;
    if ( v5 == 10 || v5 == 15 )
      *(_BYTE *)(v2 + 543) = 1;
    else
      *(_BYTE *)(v2 + 77) = -1;
    return 1;
  }
  return result;
}

