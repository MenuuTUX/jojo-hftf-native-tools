// sub_800C4ED0
int __fastcall sub_800C4ED0(int a1)
{
  int v1; // $v1

  v1 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 521) = 1;
  if ( v1 != 0 )
    return sub_800C5004(a1);
  else
    return sub_800C4F10(a1);
}

