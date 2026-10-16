// sub_80025A50
int __fastcall sub_80025A50(int a1, unsigned __int8 a2)
{
  int v3; // $v0
  int v4; // $a0
  int v5; // $v1
  char *v6; // $a2
  char *v7; // $a0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  bool v12; // dc
  int v13; // $v0
  int v14; // $v0
  int v15; // $a1
  int result; // $v0
  int v17; // $v1
  int v18; // $a1
  int v19; // $a0

  *(_BYTE *)(a1 + a2 + 21) = 0;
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
  if ( *(_DWORD *)v6 == a1 )
  {
    v8 = a1 + 4 * a2;
    v9 = *(_DWORD *)(v8 + 92);
    if ( v9 != 0 )
    {
      *(_DWORD *)v6 = v9;
      *(_DWORD *)(*(_DWORD *)(v8 + 92) + 4 * a2 + 80) = 0;
    }
    else
    {
      *(_DWORD *)v6 = 0;
    }
  }
  else
  {
    v10 = a1 + 4 * a2;
    v11 = *(_DWORD *)(v10 + 92);
    v12 = v11 == 0;
    v13 = v11 + 4 * a2;
    if ( !v12 )
      *(_DWORD *)(v13 + 80) = *(_DWORD *)(v10 + 80);
  }
  v14 = a2;
  if ( *(_DWORD *)v7 == a1 )
  {
    v15 = 4 * a2;
    result = a1 + 4 * v14;
    v17 = *(_DWORD *)(result + 80);
    if ( v17 != 0 )
    {
      *(_DWORD *)v7 = v17;
      result = *(_DWORD *)(result + 80) + v15;
      *(_DWORD *)(result + 92) = 0;
    }
    else
    {
      *(_DWORD *)v7 = 0;
    }
  }
  else
  {
    v18 = 4 * a2;
    result = a1 + 4 * v14;
    v19 = *(_DWORD *)(result + 80);
    if ( v19 != 0 )
    {
      *(_DWORD *)(v19 + v18 + 92) = *(_DWORD *)(result + 92);
      return v19 + v18;
    }
  }
  return result;
}

