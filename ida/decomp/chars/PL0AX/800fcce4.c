// sub_800FCCE4
int __fastcall sub_800FCCE4(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0

  sub_80026A04(a1);
  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v4;
    *(_WORD *)(a1 + 12) = 20;
  }
  return sub_800FCE74(a1);
}

