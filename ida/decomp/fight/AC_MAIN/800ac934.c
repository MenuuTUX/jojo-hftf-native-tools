// sub_800AC934
int __fastcall sub_800AC934(char *a1, int a2)
{
  int result; // $v0
  int *v5; // $a1
  int v6; // $v1
  int v7; // $a0
  int v8; // $a0

  result = (unsigned __int8)byte_80066CAD[1];
  if ( byte_80066CAD[1] == 0 )
  {
    result = 9;
    if ( a1[311] != 9 )
    {
      sub_800BC7C8((int)a1);
      v5 = &dword_800D0880[17 * a1[310]];
      if ( (*((unsigned __int8 *)v5 + 55) | HIBYTE(dword_800D0880[17 * *(char *)(a2 + 310) + 13])) == 0 )
        *((_BYTE *)v5 + 55) = 1;
      ++*(_BYTE *)(*(_DWORD *)(a2 + 304) + 39);
      v6 = *(_DWORD *)(a2 + 304);
      if ( *(unsigned __int8 *)(v6 + 39) >= 0x64u )
        *(_BYTE *)(v6 + 39) = 99;
      v7 = *(_DWORD *)(a2 + 304);
      if ( *(char *)(v7 + 42) < *(char *)(v7 + 39) )
        *(_BYTE *)(v7 + 42) = *(_BYTE *)(v7 + 39);
      result = -2146631680;
      if ( a1[346] == 0 )
      {
        v8 = *(unsigned __int8 *)(a2 + 334);
        result = v8 + 1;
        if ( *((unsigned __int8 *)dword_800CAFA0 + v8) < (unsigned int)*(unsigned __int8 *)(*(_DWORD *)(a2 + 304) + 39) )
        {
          *(_BYTE *)(a2 + 334) = result;
          result = 15;
          if ( (unsigned __int8)(v8 + 1) >= 0x10u )
            *(_BYTE *)(a2 + 334) = 15;
        }
      }
    }
  }
  return result;
}

