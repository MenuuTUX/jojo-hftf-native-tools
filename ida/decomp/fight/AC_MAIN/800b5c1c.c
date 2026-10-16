// sub_800B5C1C
int __fastcall sub_800B5C1C(int a1, int a2)
{
  int *v4; // $s0
  char v5; // $v0
  int result; // $v0

  v4 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v5 = *((_BYTE *)v4 + 81);
  *((_BYTE *)v4 + 83) = 0;
  *((_BYTE *)v4 + 82) = 0;
  *((_BYTE *)v4 + 81) = v5 + 1;
  do
  {
    dword_800DAD08 = *(_DWORD *)a2 + *(unsigned __int16 *)(a2 + 4);
    *((_BYTE *)v4 + 117) = *(_BYTE *)dword_800DAD08;
    ++*(_BYTE *)(a2 + 6);
    *(_WORD *)(a1 + 470) = 0;
    *(_WORD *)(a1 + 460) = 0;
    result = ((int (__fastcall *)(int, int))off_800CB6CC[*((_BYTE *)v4 + 117) & 0x7F])(a1, a2);
  }
  while ( result == 0 );
  return result;
}

