// sub_80048180
int sub_80048180()
{
  int v0; // $fp
  int v1; // $s2
  int *v2; // $s3
  unsigned int v3; // $v1
  int v4; // $v1
  int v5; // $a0
  int v6; // $a1
  int v7; // $v1
  int v8; // $a0
  int v9; // $a1
  int v10; // $s1
  int *v11; // $a0
  int v12; // $a1
  int i; // $v1
  int v14; // $v0
  int v15; // $v0
  int card_event_x; // $v0
  int card_event; // $s0
  int v18; // $s2
  int *v19; // $s3
  int v20; // $s1
  int *v21; // $a0
  int v22; // $a1
  int j; // $v1
  int v24; // $v0
  int v25; // $v0
  int v26; // $v0
  int *v27; // $s0
  int v28; // $s1
  int v29; // $a0
  int v30; // $v1
  int v31; // $v0
  int v32; // $v0
  int v33; // $v0
  int v34; // $s0
  int result; // $v0

  v0 = 0;
  v1 = 0;
  v2 = dword_800988D0;
  while ( 1 )
  {
    bzero(&dword_80098B10, 128);
    bzero(v2, 32);
    v3 = 16 * v1;
    dword_800988D0[v3 / 2] = 160;
    dword_800988D4[v3 / 2] = 0;
    word_800988D8[v3] = -1;
    v4 = v2[1];
    v5 = v2[2];
    v6 = v2[3];
    dword_80098B10 = *v2;
    dword_80098B14 = v4;
    dword_80098B18 = v5;
    dword_80098B1C = v6;
    v7 = v2[5];
    v8 = v2[6];
    v9 = v2[7];
    dword_80098B20 = v2[4];
    dword_80098B24 = v7;
    dword_80098B28 = v8;
    dword_80098B2C = v9;
    v10 = 0;
    v11 = &dword_80098B10;
    v12 = 0;
    for ( i = 126; i >= 0; --i )
    {
      v14 = *(unsigned __int8 *)v11;
      v11 = (int *)((char *)v11 + 1);
      v15 = v12 ^ v14;
      v12 = v15;
    }
    *(_BYTE *)v11 = v15;
    do
    {
      clr_card_event();
      card_write();
      card_event_x = get_card_event_x();
      card_event = card_event_x;
      if ( card_event_x == 0 )
        break;
      if ( card_event_x == 4 )
      {
        clr_card_event();
        card_clear();
        get_card_event_x();
      }
      ++v10;
    }
    while ( v10 < 8 );
    ++v1;
    if ( card_event != 0 )
      break;
    v2 += 8;
    if ( v1 >= 15 )
    {
      v18 = 0;
      v19 = dword_80098AB0;
      while ( 1 )
      {
        *v19 = -1;
        bzero(&dword_80098B10, 128);
        dword_80098B10 = *v19;
        v20 = 0;
        v21 = &dword_80098B10;
        v22 = 0;
        for ( j = 126; j >= 0; --j )
        {
          v24 = *(unsigned __int8 *)v21;
          v21 = (int *)((char *)v21 + 1);
          v25 = v22 ^ v24;
          v22 = v25;
        }
        *(_BYTE *)v21 = v25;
        do
        {
          clr_card_event();
          card_write();
          v26 = get_card_event_x();
          card_event = v26;
          if ( v26 == 0 )
            break;
          if ( v26 == 4 )
          {
            clr_card_event();
            card_clear();
            get_card_event_x();
          }
          ++v20;
        }
        while ( v20 < 8 );
        ++v18;
        if ( card_event != 0 )
          break;
        ++v19;
        if ( v18 >= 20 )
        {
          v27 = &dword_80098B10;
          bzero(&dword_80098B10, 128);
          v28 = 0;
          v29 = 0;
          v30 = 126;
          LOWORD(dword_80098B10) = 17229;
          do
          {
            v31 = *(unsigned __int8 *)v27;
            v27 = (int *)((char *)v27 + 1);
            --v30;
            v32 = v29 ^ v31;
            v29 = v32;
          }
          while ( v30 >= 0 );
          *(_BYTE *)v27 = v32;
          do
          {
            clr_card_event();
            card_write();
            v33 = get_card_event_x();
            v34 = v33;
            if ( v33 == 0 )
              break;
            if ( v33 == 4 )
            {
              clr_card_event();
              card_clear();
              get_card_event_x();
            }
            ++v28;
          }
          while ( v28 < 8 );
          result = v34;
          if ( v34 == 0 )
          {
            while ( 1 )
            {
              clr_card_event();
              card_load();
              card_event = get_card_event();
              result = 0;
              if ( card_event == 0 )
                break;
              ++v0;
              clr_card_event();
              card_clear();
              get_card_event_x();
              if ( v0 >= 8 )
                return card_event;
            }
          }
          return result;
        }
      }
      return card_event;
    }
  }
  return card_event;
}

