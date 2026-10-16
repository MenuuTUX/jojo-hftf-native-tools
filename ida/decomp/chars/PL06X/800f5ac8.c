// sub_800F5AC8
int __fastcall sub_800F5AC8(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int result; // $v0

  v2 = *(char *)(a1 + 77);
  v3 = *(_DWORD *)(a1 + 380);
  if ( v2 == -1 )
  {
    *(_BYTE *)(a1 + 410) = *(_BYTE *)(v3 + 513);
    sub_800AF7EC(a1);
  }
  else
  {
    sub_80026A04(a1);
  }
  if ( sub_800B46A4(a1) == 0 )
    return sub_800B09DC(a1);
  result = *(unsigned __int8 *)(a1 + 319);
  if ( *(_BYTE *)(a1 + 319) != 0 )
    return sub_800B09DC(a1);
  return result;
}

