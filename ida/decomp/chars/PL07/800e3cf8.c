// sub_800E3CF8
int __fastcall sub_800E3CF8(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  int v6; // $a0
  __int16 v7; // $a1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v4;
    sub_800268BC(a1, off_800E8B88);
  }
  sub_80026A04(a1);
  v5 = *(char *)(a1 + 77);
  if ( v5 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    v6 = a1;
    v7 = 269;
  }
  else
  {
    v6 = a1;
    if ( v5 != 2 )
      goto LABEL_8;
    *(_BYTE *)(a1 + 77) = 0;
    v7 = 280;
  }
  sub_80024104(v6, v7);
LABEL_8:
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  return result;
}

