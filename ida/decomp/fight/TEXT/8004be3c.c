// sub_8004BE3C
int __fastcall sub_8004BE3C(char a1, char *a2, _BYTE *a3, int a4)
{
  int v8; // $v1
  int result; // $v0
  int v10; // $v1
  int v11; // $a0
  char *v12; // $v0
  int *v13; // $v1
  int v14; // $a0
  char *v15; // $v0
  _BYTE *v16; // $a2
  int v17; // $v1
  int v18; // $v0
  bool v19; // dc
  char v20; // $s1
  int v21; // $v0
  char v22; // $s0
  int v23; // $v0
  int v24; // $v0
  int *v25; // $a0
  int v26; // $v1
  char v27; // $v0

  if ( dword_80063208 >= 2 )
    printf("%s...\n", off_80063224[(unsigned __int8)a1]);
  v8 = (unsigned __int8)a1;
  if ( dword_80063444[v8] == 0 || a2 != nullptr )
  {
    sub_8004B8F4(0, nullptr);
    v10 = (unsigned __int8)a1;
    if ( a1 == 2 )
    {
      v11 = 0;
      v12 = a2;
      do
      {
        byte_80063218[v11++] = *v12;
        v12 = &a2[v11];
      }
      while ( v11 < 4 );
      v10 = (unsigned __int8)a1;
    }
    if ( v10 == 14 )
      byte_8006321C = *a2;
    byte_800634DC = 0;
    if ( dword_80063344[v10] != 0 )
      byte_800634DD = 0;
    *(_BYTE *)dword_800634C4 = 0;
    v13 = &dword_80063444[v10];
    v14 = 0;
    if ( *v13 > 0 )
    {
      v15 = a2;
      do
      {
        *(_BYTE *)dword_800634CC = *v15;
        v15 = &a2[++v14];
      }
      while ( v14 < *v13 );
    }
    byte_8006321D = a1;
    *(_BYTE *)dword_800634C8 = a1;
    result = 0;
    if ( a4 == 0 )
    {
      dword_80098D58 = VSync(-1) + 960;
      dword_80098D5C = 0;
      dword_80098D60 = (int)aCdCw;
      v16 = a3;
      if ( byte_800634DC != 0 )
      {
LABEL_37:
        v25 = dword_80098D40;
        v26 = 7;
        if ( v16 != nullptr )
        {
          do
          {
            v27 = *(_BYTE *)v25;
            v25 = (int *)((char *)v25 + 1);
            --v26;
            *v16++ = v27;
          }
          while ( v26 != -1 );
        }
        result = 0;
        if ( byte_800634DC == 5 )
          return -1;
      }
      else
      {
        while ( 1 )
        {
          if ( dword_80098D58 >= VSync(-1) && (v17 = dword_80098D5C, ++dword_80098D5C, v17 <= 3932160) )
          {
            v18 = 0;
          }
          else
          {
            puts(aCdTimeout);
            printf(
              "%s:(%s) Sync=%s, Ready=%s\n",
              (const char *)dword_80098D60,
              off_80063224[(unsigned __int8)byte_8006321D],
              off_800632A4[(unsigned __int8)byte_800634DC],
              off_800632A4[(unsigned __int8)byte_800634DD]);
            sub_8004C2D0();
            v18 = -1;
          }
          v19 = v18 != 0;
          result = -1;
          if ( v19 )
            break;
          if ( CheckCallback() != 0 )
          {
            v20 = *(_BYTE *)dword_800634C4 & 3;
            while ( 1 )
            {
              v21 = sub_8004B390();
              v22 = v21;
              v19 = v21 == 0;
              v23 = v21 & 4;
              if ( v19 )
                break;
              v19 = v23 == 0;
              v24 = v22 & 2;
              if ( !v19 )
              {
                if ( dword_80063204 != nullptr )
                  dword_80063204((unsigned __int8)byte_800634DD, dword_80098D48);
                v24 = v22 & 2;
              }
              if ( v24 != 0 && dword_80063200 != nullptr )
                dword_80063200((unsigned __int8)byte_800634DC, dword_80098D40);
            }
            *(_BYTE *)dword_800634C4 = v20;
          }
          v16 = a3;
          if ( byte_800634DC != 0 )
            goto LABEL_37;
        }
      }
    }
  }
  else
  {
    result = -2;
    if ( dword_80063208 > 0 )
    {
      printf("%s: no param\n", off_80063224[v8]);
      return -2;
    }
  }
  return result;
}

