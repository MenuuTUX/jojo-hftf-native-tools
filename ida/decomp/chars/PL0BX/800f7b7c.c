// sub_800F7B7C
int __fastcall sub_800F7B7C(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 507);
  if ( result == 1 )
  {
    result = *(unsigned __int16 *)(*(_DWORD *)(a1 + 368) + 110);
    *(_WORD *)(a1 + 110) = result;
  }
  return result;
}

