// sub_800B7260
int __fastcall sub_800B7260(int a1, int a2)
{
  int *v2; // $a0
  char v3; // $v1
  char *v4; // $a2
  int result; // $v0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  dword_800DAD08 = *(_DWORD *)a2 + *(unsigned __int16 *)(a2 + 4);
  v3 = *(_BYTE *)dword_800DAD08;
  *((_BYTE *)v2 + 117) = *(_BYTE *)dword_800DAD08;
  v4 = (char *)dword_800DAD08;
  *(_WORD *)(a2 + 4) += *((char *)dword_800CB648 + (v3 & 0x7F));
  *((_WORD *)v2 + 42) = *v4;
  *((_WORD *)v2 + 43) = v4[1];
  *((_WORD *)v2 + 44) = v4[2];
  *((_WORD *)v2 + 45) = v4[3];
  result = v4[4];
  *((_WORD *)v2 + 46) = result;
  return result;
}

