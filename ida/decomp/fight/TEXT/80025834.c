// sub_80025834
int __fastcall sub_80025834(int a1, unsigned __int8 a2)
{
  int v3; // $v0
  int v4; // $a0
  int v5; // $v1
  char *v6; // $a2
  char *v7; // $a0
  int result; // $v0
  int v9; // $a0
  int v10; // $v1

  *(_BYTE *)(a1 + a2 + 21) = 1;
  if ( a2 != 0 && (v3 = a2 << 7, a2 != 2) )
  {
    v6 = (char *)dword_80073B40 + v3;
    v7 = (char *)dword_8006D308 + v3;
  }
  else
  {
    v4 = a2 << 7;
    v5 = *(unsigned __int8 *)(a1 + 27);
    v6 = (char *)&dword_80073B40[v5] + v4;
    v7 = (char *)&dword_8006D308[v5] + v4;
  }
  if ( *(_DWORD *)v7 != 0 )
  {
    v9 = 4 * a2;
    v10 = *(_DWORD *)v6;
    result = a1 + v9;
    *(_DWORD *)(result + 80) = 0;
    *(_DWORD *)(result + 92) = v10;
    *(_DWORD *)(v10 + v9 + 80) = a1;
  }
  else
  {
    result = a1 + 4 * a2;
    *(_DWORD *)v7 = a1;
    *(_DWORD *)(result + 92) = 0;
    *(_DWORD *)(result + 80) = 0;
  }
  *(_DWORD *)v6 = a1;
  return result;
}

