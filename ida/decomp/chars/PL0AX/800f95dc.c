// sub_800F95DC
int __fastcall sub_800F95DC(int a1)
{
  unsigned __int8 v2; // $v0
  int v3; // $a0
  int v4; // $v1
  bool v5; // dc
  char v6; // $v0
  int result; // $v0
  char v8; // $a0
  char v9; // $v0
  int v10; // $v1
  char v11; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2;
  v5 = v2 != 0;
  v6 = v2 + 1;
  if ( v5 )
  {
    if ( v4 == 1 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      sub_80026A04(a1);
      result = *(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v8 = *(_BYTE *)(a1 + 310);
        v9 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v9 + 1;
        result = sub_80025548(v8 + 2, 0, 0);
        v10 = result;
        if ( result != 0 )
        {
          result = *(unsigned __int8 *)(a1 + 519);
          *(_DWORD *)(v10 + 128) = a1;
          *(_BYTE *)(v10 + 4) = result;
        }
      }
    }
    else if ( v4 == 2 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 176) = -125;
        v11 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 10;
        *(_BYTE *)(a1 + 7) = v11 + 1;
        return (int)sub_80024104(a1, 109);
      }
    }
    else
    {
      return sub_800FCE74(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v6;
    *(_WORD *)(a1 + 110) = 35;
    *(_WORD *)(a1 + 182) = 0;
    *(_WORD *)(a1 + 180) = 0;
    return sub_800268BC(a1, off_801027E4);
  }
  return result;
}

