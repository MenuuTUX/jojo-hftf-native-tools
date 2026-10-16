// sub_800F7AB8
int __fastcall sub_800F7AB8(int a1)
{
  int v2; // $v0
  unsigned __int8 *v3; // $a0
  int v4; // $v1
  char v5; // $v0
  unsigned __int8 v6; // $s0
  unsigned __int8 *v7; // $s1

  v2 = *(_WORD *)(a1 + 460) & 0x8000;
  v3 = (unsigned __int8 *)(a1 + 396);
  if ( v2 == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 519);
    if ( v4 == 7 )
    {
      v5 = 9;
LABEL_6:
      *(_BYTE *)(a1 + 519) = v5;
      goto LABEL_7;
    }
    if ( v4 == 8 )
    {
      v5 = 5;
      goto LABEL_6;
    }
  }
LABEL_7:
  v6 = *(_BYTE *)(a1 + 519);
  *v3 = v6;
  v7 = (unsigned __int8 *)dword_800FF8E4 + 2 * v6;
  sub_800268BC(a1, (int)*(&off_80102A78 + *v7));
  sub_800BB2A4(a1, v7[1]);
  sub_800BB30C(a1);
  sub_800F79E4(a1, v6);
  return ((int (__fastcall *)(int))off_800FF7C0[v6])(a1);
}

