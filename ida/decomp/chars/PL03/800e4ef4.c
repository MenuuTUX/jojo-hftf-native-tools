// sub_800E4EF4
int __fastcall sub_800E4EF4(int a1)
{
  int v2; // $v0
  int v3; // $lo
  int v4; // $a0
  int v5; // $v0
  int result; // $v0

  *(_DWORD *)(a1 + 112) = 0;
  *(_WORD *)(a1 + 114) = sub_800E77D0();
  v2 = *(_DWORD *)(a1 + 112) - *(_DWORD *)(a1 + 104);
  v3 = v2 / dword_800EA498;
  if ( dword_800EA498 == 0 )
    _break(7u, 0);
  if ( dword_800EA498 == -1 && v2 == 0x80000000 )
    _break(6u, 0);
  *(_DWORD *)(a1 + 112) = v3;
  if ( v3 <= 0 )
  {
    v4 = -dword_800EA4A0;
    if ( v3 >= -dword_800EA4A0 )
    {
      v4 = -dword_800EA49C;
      if ( -dword_800EA49C >= v3 )
        goto LABEL_13;
    }
LABEL_12:
    *(_DWORD *)(a1 + 112) = v4;
    goto LABEL_13;
  }
  v4 = dword_800EA49C;
  if ( v3 < dword_800EA49C )
    goto LABEL_12;
  if ( dword_800EA4A0 < v3 )
    *(_DWORD *)(a1 + 112) = dword_800EA4A0;
LABEL_13:
  v5 = *(_DWORD *)(a1 + 112);
  if ( dword_800EA4A4 == 0 )
    _break(7u, 0);
  if ( dword_800EA4A4 == -1 && v5 == 0x80000000 )
    _break(6u, 0);
  *(_DWORD *)(a1 + 120) = v5 / dword_800EA4A4;
  *(_DWORD *)(a1 + 116) = dword_800EA4A8;
  result = dword_800EA4AC;
  *(_DWORD *)(a1 + 124) = dword_800EA4AC;
  return result;
}

