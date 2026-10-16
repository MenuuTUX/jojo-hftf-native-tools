// sub_800FA6F4
int __fastcall sub_800FA6F4(int a1)
{
  int v2; // $v0
  int v3; // $lo
  int v4; // $a0
  int v5; // $v0
  int result; // $v0

  *(_DWORD *)(a1 + 112) = 0;
  *(_WORD *)(a1 + 114) = sub_800FCFD0();
  v2 = *(_DWORD *)(a1 + 112) - *(_DWORD *)(a1 + 104);
  v3 = v2 / dword_800FFC98;
  if ( dword_800FFC98 == 0 )
    _break(7u, 0);
  if ( dword_800FFC98 == -1 && v2 == 0x80000000 )
    _break(6u, 0);
  *(_DWORD *)(a1 + 112) = v3;
  if ( v3 <= 0 )
  {
    v4 = -dword_800FFCA0;
    if ( v3 >= -dword_800FFCA0 )
    {
      v4 = -dword_800FFC9C;
      if ( -dword_800FFC9C >= v3 )
        goto LABEL_13;
    }
LABEL_12:
    *(_DWORD *)(a1 + 112) = v4;
    goto LABEL_13;
  }
  v4 = dword_800FFC9C;
  if ( v3 < dword_800FFC9C )
    goto LABEL_12;
  if ( dword_800FFCA0 < v3 )
    *(_DWORD *)(a1 + 112) = dword_800FFCA0;
LABEL_13:
  v5 = *(_DWORD *)(a1 + 112);
  if ( dword_800FFCA4 == 0 )
    _break(7u, 0);
  if ( dword_800FFCA4 == -1 && v5 == 0x80000000 )
    _break(6u, 0);
  *(_DWORD *)(a1 + 120) = v5 / dword_800FFCA4;
  *(_DWORD *)(a1 + 116) = dword_800FFCA8;
  result = dword_800FFCAC;
  *(_DWORD *)(a1 + 124) = dword_800FFCAC;
  return result;
}

