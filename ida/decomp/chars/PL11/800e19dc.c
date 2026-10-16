// sub_800E19DC
int __fastcall sub_800E19DC(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  result = 2;
  if ( *(_BYTE *)(v1 + 517) == 0 || *(_BYTE *)(v1 + 6) != 2 )
    return sub_800AF7EC(a1);
  return result;
}

