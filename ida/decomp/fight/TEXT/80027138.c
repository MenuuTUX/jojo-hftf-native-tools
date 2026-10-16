// sub_80027138
int __fastcall sub_80027138(int a1)
{
  unsigned __int16 *v1; // $v0
  unsigned int v2; // $v1
  int v3; // $a1
  char *v4; // $v1
  char *v5; // $v1
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = *v1;
  v3 = v1[1];
  *(_WORD *)(a1 + 40) = 0;
  v4 = (char *)v1 + (v2 >> 8);
  *(_BYTE *)(a1 + 79) = 0;
  if ( ((unsigned __int8)v1 & 3) != 0 )
    v4 += 2;
  v5 = &v4[4 * *(unsigned __int8 *)(a1 + v3 + 42)];
  result = *(_DWORD *)v5;
  *(_DWORD *)(a1 + 60) = *(_DWORD *)v5;
  return result;
}

