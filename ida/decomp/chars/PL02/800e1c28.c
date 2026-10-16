// sub_800E1C28
int __fastcall sub_800E1C28(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  v3 = 35;
  if ( *(_BYTE *)(a1 + 507) == 1 )
  {
    LOWORD(result) = *(_WORD *)(v2 + 110);
    *(_WORD *)(a1 + 110) = result;
    result = (__int16)result;
  }
  else
  {
    v3 = *(char *)(a1 + 77);
    result = -1;
  }
  if ( v3 == result )
    return sub_800AF7EC(a1);
  return result;
}

