// sub_800E5AC4
int __fastcall sub_800E5AC4(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 538) = 1;
  if ( v2 == 0 )
  {
    v3 = *(_DWORD *)(a1 + 116);
    *(_BYTE *)(a1 + 8) = 1;
    if ( v3 >= 0 )
    {
      if ( v3 > 0x40000 )
        *(_DWORD *)(a1 + 116) = 0x40000;
      *(_DWORD *)(a1 + 124) = -8192;
    }
  }
  sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  if ( sub_800B2738(a1) )
    return sub_800C33D4(a1);
  if ( sub_800C2DB4(a1) )
    return sub_800C2DE0(a1);
  result = sub_800C36F4(a1);
  if ( result != 0 )
    return sub_800C428C(a1);
  return result;
}

