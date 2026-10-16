// sub_800FC658
int __fastcall sub_800FC658(int a1)
{
  int v2; // $v0
  int v3; // $s1
  bool v4; // dc
  char v5; // $v0
  char v6; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    sub_80026A04(a1);
    result = 1;
    if ( *(_BYTE *)(v3 + 529) != 0 && *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      return sub_800FD008(a1, 1);
    }
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 186);
    *(_BYTE *)(a1 + 9) = v5;
    *(_BYTE *)(a1 + 184) = 0;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    *(_BYTE *)(a1 + 176) = v6;
    if ( *(_BYTE *)(v3 + 529) != 0 )
      return sub_800268BC(a1, (int)off_80102D34);
    else
      return sub_800268BC(a1, (int)&word_8010314E);
  }
  return result;
}

