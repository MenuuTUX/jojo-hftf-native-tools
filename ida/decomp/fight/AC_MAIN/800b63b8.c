// sub_800B63B8
int __fastcall sub_800B63B8(int a1, int a2)
{
  int *v3; // $s2
  __int16 v4; // $s1
  int result; // $v0
  int v6; // $v1

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v4 = HIWORD(dword_80066CE8);
  sub_800B7260(a1, a2);
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    result = 0;
    if ( *(__int16 *)(a1 + 106) < v4 + 64 )
      return result;
  }
  else if ( v4 + 320 < *(__int16 *)(a1 + 106) )
  {
    return 0;
  }
  *(_BYTE *)(a1 + 610) = 1;
  *((_WORD *)v3 + 52) = 180;
  v6 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 528) = 1;
  if ( v6 != 0 )
    sub_800C3564(a1);
  else
    sub_800B0F3C(a1);
  *((_BYTE *)v3 + 128) = 1;
  *((_WORD *)v3 + 49) = *(unsigned __int8 *)(a1 + 506);
  return 1;
}

