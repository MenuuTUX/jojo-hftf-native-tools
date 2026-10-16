// sub_800F4928
int __fastcall sub_800F4928(int a1)
{
  int result; // $v0
  int v2; // $a1

  LOBYTE(result) = *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513);
  *(_BYTE *)(a1 + 410) = result;
  result = (unsigned __int8)result;
  if ( (_BYTE)result != 0 )
  {
    if ( *(_BYTE *)(a1 + 610) != 0 )
      v2 = off_800FFAD4;
    else
      v2 = off_800FFAD0;
    return sub_800268BC(a1, v2);
  }
  return result;
}

