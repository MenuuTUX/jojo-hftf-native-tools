// sub_800FC070
int __fastcall sub_800FC070(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $a1
  int v5; // $v1
  int v6; // $v1
  __int16 v7; // $v0
  bool v8; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 104);
  v3 = *(_DWORD *)(a1 + 112);
  v4 = *(_DWORD *)(a1 + 116);
  v5 = *(_DWORD *)(a1 + 108) + v4;
  *(_DWORD *)(a1 + 104) = v2 + v3;
  *(_DWORD *)(a1 + 108) = v5;
  v6 = v4 + *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 112) = v3 + *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 116) = v6;
  sub_80026A04(a1);
  v7 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v7;
  v8 = v7 != 0;
  result = v7 < 20;
  if ( v8 )
  {
    if ( result != 0 )
    {
      result = (*(_BYTE *)(a1 + 12) + *(_BYTE *)(a1 + 3)) & 1;
      *(_BYTE *)(a1 + 1) = result;
    }
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

