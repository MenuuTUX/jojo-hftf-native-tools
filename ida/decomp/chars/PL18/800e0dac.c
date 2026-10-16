// sub_800E0DAC
int __fastcall sub_800E0DAC(int a1)
{
  int v2; // $v0
  char v3; // $v0
  int *v4; // $a1
  char v5; // $v0
  char v6; // $v0
  char v7; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      --*(_WORD *)(a1 + 12);
    }
    else
    {
      *(_BYTE *)(a1 + 8) = -1;
      sub_800B28AC(a1);
    }
    return sub_80026A04(a1);
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 543) = 0;
    if ( v2 != 0 )
    {
      if ( BYTE2(dword_80066CA8) != 0 )
      {
        v5 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 160;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        if ( byte_80066CAD[1] != 0 )
        {
          sub_80024104(a1, 269);
          v4 = (int *)off_800E4FCC;
        }
        else if ( (sub_80025BF8() & 1) != 0 )
        {
          sub_80024104(a1, 278);
          v4 = (int *)off_800E4FC0;
        }
        else
        {
          sub_80024104(a1, 280);
          v4 = (int *)off_800E4FC8;
        }
      }
      else
      {
        v3 = *(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 12) = 120;
        *(_BYTE *)(a1 + 8) = v3 + 1;
        v4 = (int *)off_800E4DC4;
      }
    }
    else if ( BYTE2(dword_80066CA8) != 0 && byte_80066CAD[1] != 0 )
    {
      v7 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 90;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      sub_80024104(a1, 265);
      v4 = (int *)off_800E4FD0[0];
    }
    else
    {
      v6 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 12) = 120;
      *(_BYTE *)(a1 + 8) = v6 + 1;
      v4 = (int *)off_800E4F40;
    }
    return sub_800268BC(a1, (int)v4);
  }
}

