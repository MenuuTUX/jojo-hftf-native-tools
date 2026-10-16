// sub_800F7A70
int __fastcall sub_800F7A70(int a1)
{
  int v2; // $v0
  char v3; // $v0

  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
    v2 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v2;
    if ( v2 << 16 == 0 )
    {
      v3 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 120;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      sub_80024104(a1, 285);
      sub_800268BC(a1, (int)off_800FE5C8);
    }
  }
  return sub_80026A04(a1);
}

