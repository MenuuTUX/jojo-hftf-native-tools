// sub_800C3294
int __fastcall sub_800C3294(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800B2738(a1) )
  {
    v3 = *(unsigned __int8 *)(a1 + 507);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 526) = 5;
    *(_BYTE *)(a1 + 527) = 5;
    *(_BYTE *)(a1 + 538) = 0;
    if ( v3 == 1 )
      *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
    if ( sub_800B1698(a1) != 0 )
    {
      return sub_800C4778(a1);
    }
    else if ( sub_800C36F4(a1) )
    {
      return sub_800C3EF8(a1);
    }
    else
    {
      return sub_800C33D4(a1);
    }
  }
  else if ( sub_800C2DB4(a1) )
  {
    return sub_800C2DE0(a1);
  }
  else if ( sub_800B0F10(a1) )
  {
    return sub_800C3564(a1);
  }
  else if ( sub_800C36F4(a1) )
  {
    return sub_800C428C(a1);
  }
  else
  {
    result = sub_800B3348(a1);
    if ( result != 0 )
      return sub_800C12CC(a1);
  }
  return result;
}

