// sub_800F6030
int __fastcall sub_800F6030(int a1)
{
  int result; // $v0

  result = 8;
  if ( *((_BYTE *)&unk_800FD130 + 2 * *(char *)(*(_DWORD *)(a1 + 368) + 78)) != 8 )
    return sub_800AF7EC(a1);
  return result;
}

