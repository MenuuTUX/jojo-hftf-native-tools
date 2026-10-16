// sub_80048550
int __fastcall sub_80048550(int a1, char *a2, int a3)
{
  int v3; // $s5
  int v4; // $s1
  int card_event_x; // $v0
  int v6; // $s0
  int result; // $v0
  int v8; // $s1
  int *v9; // $s4
  int v10; // $s3
  int v11; // $s2
  int v12; // $v0
  int card_event; // $s0
  int v14; // $v1
  int v15; // $a0
  int v16; // $v1
  int v17; // $a0
  int v18; // $v1
  int v19; // $s1
  unsigned int v20; // $v1
  int v21; // $v0
  unsigned int v22; // $v1
  int i; // $s1
  int v24; // $s1
  char *v25; // $s0
  int v26; // $s1
  int v27; // $v0
  int v28; // $v0
  int v29; // $s5
  int v30; // $v1
  int v31; // $s1
  int *v32; // $s0
  unsigned int v33; // $s3
  char *v34; // $s2
  __int16 *v35; // $s4
  int v36; // $v0
  int v37; // $s1
  int *v38; // $s4
  int v39; // $v1
  int v40; // $a0
  int v41; // $a1
  int v42; // $v1
  int v43; // $a0
  int v44; // $a1
  int v45; // $s2
  int *v46; // $a0
  int v47; // $a1
  int j; // $v1
  int v49; // $v0
  int v50; // $v0
  int v51; // $v0
  int v52; // $s0
  int v55; // [sp+18h] [-8h]

  v3 = 0;
  v55 = 0;
  bzero(&dword_80098B10, 128);
  v4 = 0;
  bzero(&dword_80098B10, 128);
  do
  {
    clr_card_event();
    card_read();
    card_event_x = get_card_event_x();
    v6 = card_event_x;
    if ( card_event_x == 0 )
      break;
    if ( card_event_x == 4 )
    {
      clr_card_event();
      card_clear();
      get_card_event_x();
    }
    ++v4;
  }
  while ( v4 < 8 );
  result = v6;
  if ( v6 == 0 )
  {
    result = -2;
    if ( (unsigned __int8)dword_80098B10 == 77 )
    {
      result = -2;
      if ( BYTE1(dword_80098B10) == 67 )
      {
        v8 = 0;
        v9 = dword_800988D0;
        v10 = 1;
        do
        {
          byte_80098AFF[v10] = 0;
          bzero(&dword_80098B10, 128);
          v11 = 0;
          bzero(&dword_80098B10, 128);
          do
          {
            clr_card_event();
            card_read();
            v12 = get_card_event_x();
            card_event = v12;
            if ( v12 == 0 )
              break;
            if ( v12 == 4 )
            {
              clr_card_event();
              card_clear();
              get_card_event_x();
            }
            ++v11;
          }
          while ( v11 < 8 );
          ++v8;
          if ( card_event != 0 )
            return card_event;
          v14 = dword_80098B14;
          v15 = dword_80098B18;
          *v9 = dword_80098B10;
          v9[1] = v14;
          v9[2] = v15;
          v16 = dword_80098B20;
          v17 = dword_80098B24;
          v9[3] = dword_80098B1C;
          v9[4] = v16;
          v9[5] = v17;
          v18 = dword_80098B2C;
          v9[6] = dword_80098B28;
          v9[7] = v18;
          v9 += 8;
          ++v10;
        }
        while ( v8 < 15 );
        v19 = 0;
        v20 = 0;
        do
        {
          if ( dword_800988D0[v20 / 4] == 81 )
          {
            byte_80098B00[v19] = 1;
            if ( (unsigned __int16)word_800988D8[v20 / 2] != 0xFFFF )
            {
              v21 = 16 * v19;
              do
              {
                v22 = (unsigned __int16)word_800988D8[v21];
                if ( v22 >= 0xF )
                  break;
                byte_80098B00[v22] = 1;
                v21 = 16 * v22;
              }
              while ( (unsigned __int16)word_800988D8[16 * v22] != 0xFFFF );
            }
          }
          ++v19;
          v20 = 32 * v19;
        }
        while ( v19 < 15 );
        for ( i = 0; i < 15; ++i )
        {
          if ( byte_80098B00[i] == 0 )
            dword_800988D0[8 * i] = 160;
        }
        v24 = 0;
        v25 = (char *)&word_800988DA;
        do
        {
          if ( dword_800988D0[8 * v24] == 81 && strcmp(v25, a2) == 0 )
          {
            printf("[%s] [%s]\n", v25, a2);
            return -3;
          }
          ++v24;
          v25 += 32;
        }
        while ( v24 < 15 );
        v26 = 0;
        v27 = 0;
        do
        {
          v28 = dword_800988D0[v27];
          byte_80098B00[v26] = 0;
          if ( (v28 & 0xF0) == 0xA0 )
            ++v3;
          ++v26;
          v27 = 8 * v26;
        }
        while ( v26 < 15 );
        result = -1;
        if ( v3 >= a3 )
        {
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v32 = dword_800988D0;
          v33 = 0;
          v34 = byte_80098B00;
          v35 = &word_800988DA;
          while ( 1 )
          {
            if ( (*v32 & 0xF0) == 0xA0 )
            {
              v36 = 16 * v30;
              if ( v29 != 0 )
              {
                v30 = v31;
                word_800988D8[v36] = v31;
                *v32 = 82;
              }
              else
              {
                *v32 = 81;
                dword_800988D4[v33 / 2] = a3 << 13;
                strncpy(v35, (unsigned __int8 *)a2, 20);
                v30 = v31;
              }
              *v34 = 1;
              if ( ++v29 >= a3 )
                break;
            }
            v32 += 8;
            v33 += 16;
            ++v34;
            ++v31;
            v35 += 16;
            if ( v31 >= 15 )
              goto LABEL_48;
          }
          word_800988D8[v33] = -1;
          if ( v29 >= 2 )
            *v32 = 83;
LABEL_48:
          v37 = 14;
          v38 = dword_80098A90;
          while ( 1 )
          {
            if ( byte_80098B00[v37] != 0 )
            {
              bzero(&dword_80098B10, 128);
              v39 = v38[1];
              v40 = v38[2];
              v41 = v38[3];
              dword_80098B10 = *v38;
              dword_80098B14 = v39;
              dword_80098B18 = v40;
              dword_80098B1C = v41;
              v42 = v38[5];
              v43 = v38[6];
              v44 = v38[7];
              dword_80098B20 = v38[4];
              dword_80098B24 = v42;
              dword_80098B28 = v43;
              dword_80098B2C = v44;
              v45 = 0;
              v46 = &dword_80098B10;
              v47 = 0;
              for ( j = 126; j >= 0; --j )
              {
                v49 = *(unsigned __int8 *)v46;
                v46 = (int *)((char *)v46 + 1);
                v50 = v47 ^ v49;
                v47 = v50;
              }
              *(_BYTE *)v46 = v50;
              do
              {
                clr_card_event();
                card_write();
                v51 = get_card_event_x();
                v52 = v51;
                if ( v51 == 0 )
                  break;
                if ( v51 == 4 )
                {
                  clr_card_event();
                  card_clear();
                  get_card_event_x();
                }
                ++v45;
              }
              while ( v45 < 8 );
              result = v52;
              if ( v52 != 0 )
                break;
            }
            --v37;
            v38 -= 8;
            if ( v37 < 0 )
            {
              while ( 1 )
              {
                clr_card_event();
                card_load();
                card_event = get_card_event();
                result = 0;
                if ( card_event == 0 )
                  break;
                clr_card_event();
                card_clear();
                get_card_event_x();
                if ( ++v55 >= 8 )
                  return card_event;
              }
              return result;
            }
          }
        }
      }
    }
  }
  return result;
}

