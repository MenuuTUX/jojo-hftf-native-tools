// sub_800F6AD4
int __fastcall sub_800F6AD4(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 506);
  if ( result != 8 )
  {
    *(_BYTE *)(a1 + 410) = *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513);
    return sub_800AF7EC(a1);
  }
  return result;
}

