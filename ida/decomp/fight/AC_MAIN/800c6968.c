// sub_800C6968
int __fastcall sub_800C6968(int a1)
{
  int v2; // $s0
  unsigned __int8 v3; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v2 + 18) + 32;
    *(_WORD *)(a1 + 22) = *(_WORD *)(v2 + 22) + 24;
    *(_WORD *)(a1 + 14) = (sub_800BC20C(*(char *)(v2 + 39)) & 0xF) + 20;
    result = *(unsigned __int8 *)(v2 + 1);
    *(_BYTE *)(a1 + 1) = result;
  }
  else
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v2 + 18) + 8;
    *(_WORD *)(a1 + 22) = *(_WORD *)(v2 + 22) + 24;
    v3 = sub_800BC20C(*(char *)(v2 + 39));
    if ( v3 >> 4 != 0 )
    {
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 14) = (v3 >> 4) + 20;
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 0;
    }
    result = *(unsigned __int8 *)(v2 + 1);
    if ( *(_BYTE *)(v2 + 1) == 0 )
      *(_BYTE *)(a1 + 1) = 0;
  }
  return result;
}

