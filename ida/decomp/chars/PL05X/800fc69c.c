// sub_800FC69C
int __fastcall sub_800FC69C(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0
  __int16 v4; // $v0
  int v5; // $v1
  int *v6; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 50) = 24;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v3 = *(_WORD *)(v2 + 106) + 24;
  else
    v3 = *(_WORD *)(v2 + 106) - 24;
  *(_WORD *)(a1 + 106) = v3;
  v4 = *(_WORD *)(v2 + 110);
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 110) = v4 + 56;
  if ( v5 != 0 )
  {
    if ( v5 == 1 )
    {
      *(_DWORD *)(a1 + 112) = 393216;
      v6 = (int *)off_80104430;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = 0;
      v6 = (int *)off_8010440C;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 112) = 786432;
    v6 = (int *)off_80104404[0];
  }
  sub_800268BC(a1, (int)v6);
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = -65536;
  return -65536;
}

