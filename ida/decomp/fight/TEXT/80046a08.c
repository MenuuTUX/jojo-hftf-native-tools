// sub_80046A08
int __fastcall sub_80046A08(int a1, char *a2, int a3, _DWORD *a4, int a5, int a6)
{
  int result; // $v0
  int v10; // $s2
  int v11; // $s1
  int v12; // $s5
  int v13; // $s4
  int v14; // $s0
  BOOL v15; // $v0
  int card_event_x; // $v0
  int v17; // $v0
  _DWORD *v18; // $a3
  char *v19; // $a2
  int v20; // $v1
  int v21; // $a0
  int v22; // $a1
  int v23; // $v1
  char v24[32]; // [sp+10h] [-58h] BYREF
  _BYTE v25[32]; // [sp+30h] [-38h] BYREF
  char v26; // [sp+50h] [-18h] BYREF
  int v27; // [sp+58h] [-10h] BYREF
  _DWORD *v28; // [sp+5Ch] [-Ch]
  char *v29; // [sp+60h] [-8h]

  v28 = a4;
  if ( dword_800987B0 != 0 )
  {
    printf("Access Denied. : system busy\n");
    return -1;
  }
  else
  {
    sub_80047524(a1, (int)v24);
    strcat(v24, a2);
    v10 = 0;
    v11 = 0;
    v27 = 0;
    dword_800987BC |= 1 << a1;
    v12 = 0;
    if ( a5 + a6 > 0 )
    {
      v29 = &v26;
      v13 = 0;
      do
      {
        if ( v11 != 0 )
        {
          nextfile();
          v14 = v17;
LABEL_14:
          v15 = v11 < a5;
          if ( v14 == 0 )
            break;
        }
        else
        {
          while ( 1 )
          {
            clr_card_event();
            v14 = firstfile(v24, (int)v25);
            v15 = v11 < a5;
            if ( v14 != 0 )
              break;
            card_event_x = get_card_event_x();
            v27 = sub_80047424(card_event_x);
            if ( v27 == 0 )
              goto LABEL_14;
            if ( ++v10 >= 4 )
            {
              dword_80098808 = sub_80046C64(0);
              if ( dword_800987B0 <= 0 )
              {
                dword_800987B0 = 2;
                dword_800987B4 = 0;
                dword_800987B8 = 0;
                dword_800987C0 = a1;
                UserFuncOpen((int)sub_80045CFC);
              }
              else
              {
                printf("Access Denied. : event multiple open\n");
              }
              sub_80046C78(0, nullptr, &v27);
              sub_80046C64(dword_80098808);
              return v27;
            }
          }
        }
        if ( !v15 )
        {
          v18 = (_DWORD *)(v13 + a3);
          if ( a3 != 0 )
          {
            v19 = v25;
            do
            {
              v20 = *((_DWORD *)v19 + 1);
              v21 = *((_DWORD *)v19 + 2);
              v22 = *((_DWORD *)v19 + 3);
              *v18 = *(_DWORD *)v19;
              v18[1] = v20;
              v18[2] = v21;
              v18[3] = v22;
              v19 += 16;
              v18 += 4;
            }
            while ( v19 != v29 );
            v23 = *((_DWORD *)v19 + 1);
            *v18 = *(_DWORD *)v19;
            v18[1] = v23;
            v13 += 40;
            ++v12;
          }
        }
        ++v11;
      }
      while ( v11 < a5 + a6 );
    }
    result = 0;
    if ( v28 != nullptr )
      *v28 = v12;
  }
  return result;
}

