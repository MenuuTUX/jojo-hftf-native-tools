// sub_800E25E4
int __fastcall sub_800E25E4(_BYTE *a1)
{
  int v2; // $v1
  int *v3; // $a1

  ++a1[5];
  sub_800E2B28();
  v2 = (unsigned __int8)a1[4];
  a1[184] = 0x80;
  a1[1] = 0;
  a1[50] = 13;
  if ( v2 != 0 )
    v3 = (int *)off_800E4250;
  else
    v3 = (int *)off_800E4280;
  sub_800268BC((int)a1, (int)v3);
  return sub_800258F0((int)a1, 1u);
}

