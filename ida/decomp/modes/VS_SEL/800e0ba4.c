// sub_800E0BA4
int __fastcall sub_800E0BA4(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  result = 1;
  if ( *(_BYTE *)(v1 + 2) == 1 )
  {
    result = *(char *)(v1 + 8) + 2;
    *(_WORD *)(a1 + 16) = result;
  }
  return result;
}

