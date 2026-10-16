// sub_800F6F84
int __fastcall sub_800F6F84(int a1)
{
  int v2; // $v0
  char v3; // $v0
  int v4; // $a1
  char v5; // $v0
  int v6; // $v1
  int *v7; // $a1
  int result; // $v0
  char v9; // $a2
  char v10; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
      sub_80024104(a1, 265);
    if ( *(_WORD *)(a1 + 12) != 0 )
      --*(_WORD *)(a1 + 12);
    else
      sub_800B28AC(a1);
    return sub_80026A04(a1);
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 543) = 0;
    if ( v2 == 0 )
    {
      if ( byte_80066CAD[1] == 0 )
      {
        *(_BYTE *)(a1 + 8) = -1;
        return (int)sub_800B28AC(a1);
      }
      v10 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 120;
      *(_BYTE *)(a1 + 8) = v10 + 1;
      v4 = off_800FC6A8;
      return sub_800268BC(a1, v4);
    }
    if ( BYTE2(dword_80066CA8) == 0 )
    {
      v3 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 120;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      if ( (sub_80025BF8() & 1) != 0 )
        v4 = off_800FC6AC;
      else
        v4 = off_800FC6B0;
      return sub_800268BC(a1, v4);
    }
    v5 = *(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 12) = 120;
    *(_BYTE *)(a1 + 8) = v5 + 1;
    v6 = sub_80025BF8() & 3;
    if ( v6 == 1 )
    {
      sub_80024104(a1, 279);
      v7 = (int *)off_800FC6AC;
    }
    else if ( v6 == 2 )
    {
      sub_80024104(a1, 278);
      v7 = (int *)off_800FC6B0;
    }
    else
    {
      sub_80024104(a1, 279);
      v7 = (int *)off_800FC6A0;
    }
    sub_800268BC(a1, (int)v7);
    result = (unsigned __int8)byte_80066CAD[1];
    if ( byte_80066CAD[1] == 0 )
    {
      if ( (sub_80025BF8() & 1) != 0 )
        v9 = 3;
      else
        v9 = 5;
      result = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 2, v9);
      if ( result != 0 )
        *(_DWORD *)(result + 128) = a1;
    }
  }
  return result;
}

