// sub_800DF05C
int __fastcall sub_800DF05C(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 517) != 0 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 368) + 543) != 0 )
      sub_800AF7EC(a1);
  }
  else
  {
    ((void (__fastcall *)(int))off_800E99A4[*(unsigned __int8 *)(a1 + 8)])(a1);
  }
  result = sub_800B0160(a1);
  if ( result != 0 )
  {
    result = *(unsigned __int8 *)(a1 + 517);
    if ( *(_BYTE *)(a1 + 517) == 0 )
      return sub_800B01D8(a1);
  }
  return result;
}

