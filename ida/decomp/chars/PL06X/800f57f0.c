// sub_800F57F0
int __fastcall sub_800F57F0(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 519) == 0 || (result = *(unsigned __int8 *)(a1 + 507), *(_BYTE *)(a1 + 507) != 0) )
  {
    *(_WORD *)(a1 + 110) = *(_WORD *)(*(_DWORD *)(a1 + 368) + 110);
    return sub_800BB7BC(a1);
  }
  return result;
}

