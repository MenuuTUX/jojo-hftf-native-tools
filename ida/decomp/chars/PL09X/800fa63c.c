// sub_800FA63C
unsigned int __fastcall sub_800FA63C(int a1, int a2)
{
  int v2; // $v1
  int v3; // $a2
  int v4; // $v0
  int v5; // $v1
  int v6; // $a0

  dword_800FF838 = 0;
  dword_800FF840 = 0;
  dword_800FF83C = 0;
  dword_800FF834 = 0;
  dword_800FF844 = 0;
  dword_800FF830 = 0;
  v2 = word_800CDEBA[456 * (unsigned __int8)byte_80066CAF];
  byte_800FF82C = 0;
  dword_800FF830 = 500 * v2;
  dword_800FF844 = 500 * v2;
  if ( SBYTE1(dword_8006CE40[4]) == 3 )
    v3 = 0;
  else
    v3 = 1000 * *(char *)(a2 + 16);
  dword_800FF834 = v3;
  v4 = dword_800CDE80[228 * (unsigned __int8)byte_80066CAF];
  dword_800FF844 += v3;
  dword_800FF83C = 1000 * *(unsigned __int8 *)(v4 + 34);
  dword_800FF844 += dword_800FF83C;
  v5 = word_800CDEBA[456 * (unsigned __int8)byte_80066CAF];
  v6 = dword_800FF844 + 3000 * HIBYTE(dword_80066CC8[0]);
  dword_800FF840 = 3000 * HIBYTE(dword_80066CC8[0]);
  dword_800FF844 = v6;
  if ( v5 == 144 )
  {
    dword_800FF838 = 300000;
    dword_800FF844 = v6 + 300000;
  }
  dword_800FF848 = *(_DWORD *)(a2 + 4 * byte_800CDE86[912 * (unsigned __int8)byte_80066CAF] + 40);
  return sub_800BC698((int)&dword_800CDD50[228 * (unsigned __int8)byte_80066CAF], dword_800FF844);
}

