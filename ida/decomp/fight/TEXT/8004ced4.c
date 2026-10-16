// sub_8004CED4
int __fastcall sub_8004CED4(unsigned __int8 a1, int a2)
{
  int result; // $v0
  int (__fastcall *v5)(int, int); // $v1
  int v6; // $v0
  int v7; // $a0

  dword_80063534 = VSync(-1);
  if ( (dword_80063524 & 1) != 0 )
  {
    if ( dword_80063520 > 0 )
    {
      result = DsGetSector2(dword_8006351C, dword_80063518);
      dword_80063528 = a2;
      return result;
    }
    result = sub_8004D1C4(1);
    v5 = dword_8006353C;
    if ( dword_8006353C != nullptr )
    {
      v6 = dword_80063520;
LABEL_14:
      v7 = a1;
      if ( v6 < 0 )
        v7 = 5;
      return v5(v7, a2);
    }
  }
  else
  {
    if ( dword_80063520 > 0 )
    {
      DsGetSector(dword_8006351C, dword_80063518);
      dword_8006351C += 4 * dword_80063518;
      --dword_80063520;
    }
    if ( dword_80063530 + 1200 < VSync(-1) )
      dword_80063520 = -1;
    if ( dword_80063520 == 0 || (result = VSync(-1), dword_80063530 + 1200 < result) )
    {
      result = sub_8004D1C4(1);
      v5 = dword_8006353C;
      a1 = 2;
      if ( dword_8006353C != nullptr )
      {
        v6 = dword_80063520;
        goto LABEL_14;
      }
    }
  }
  return result;
}

