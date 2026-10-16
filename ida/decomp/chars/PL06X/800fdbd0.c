// sub_800FDBD0
int __fastcall sub_800FDBD0(int a1)
{
  int v1; // $v1
  int v2; // $v0
  int result; // $v0

  v1 = *(__int16 *)(a1 + 106);
  v2 = *(__int16 *)(*(_DWORD *)(a1 + 128) + 106) - v1;
  if ( v2 < 0 )
    LOWORD(v2) = v1 - *(_WORD *)(*(_DWORD *)(a1 + 128) + 106);
  if ( (__int16)v2 >= 145 )
  {
    *(_WORD *)(a1 + 256) = 138;
    return 138;
  }
  else
  {
    result = (__int16)v2 / 16 + 129;
    *(_WORD *)(a1 + 256) = result;
  }
  return result;
}

