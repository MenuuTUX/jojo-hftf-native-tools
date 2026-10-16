// PutDispEnv
DISPENV *PutDispEnv(DISPENV *env)
{
  unsigned int v2; // $s0
  unsigned __int8 VideoMode; // $v0
  int w; // $v1
  int h; // $v1
  BOOL v6; // $v0
  unsigned __int8 v7; // $v0
  int y; // $a0
  int v9; // $s0
  int v10; // $s2
  int v11; // $v1
  int v12; // $a2
  int v13; // $v0
  int v14; // $v1
  int v15; // $v0
  int v16; // $a0
  int v17; // $v1
  int v18; // $a1
  __int16 v19; // $a0
  int v20; // $a1
  BOOL v21; // $v0
  __int16 v22; // $v1
  int v23; // $a1
  __int16 v24; // $s0
  int v25; // $a1
  BOOL v26; // $v0
  int v27; // $a1
  int v28; // $a1
  BOOL v29; // $v0
  int v30; // $a1
  __int16 v31; // $s2

  v2 = 0x8000000;
  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("PutDispEnv(%08x)...\n", env);
  (*(void (__fastcall **)(unsigned int))((char *)&off_8005C0B8[536776662] + (_DWORD)off_8005C0E8))(((env->disp.y & 0x3FF) << 10) | env->disp.x & 0x3FF | 0x5000000);
  if ( dword_8005C16C != *(_DWORD *)&env->isinter
    || word_8005C15C != env->disp.x
    || word_8005C15E != env->disp.y
    || word_8005C160 != env->disp.w
    || word_8005C162 != env->disp.h )
  {
    VideoMode = GetVideoMode();
    env->pad0 = VideoMode;
    if ( VideoMode == 1 )
      v2 = 134217736;
    if ( env->isrgb24 != 0 )
      v2 |= 0x10u;
    if ( env->isinter != 0 )
      v2 |= 0x20u;
    if ( byte_8005C0F3 != 0 )
      v2 |= 0x80u;
    w = env->disp.w;
    if ( w >= 281 )
    {
      if ( w >= 353 )
      {
        if ( w >= 401 )
        {
          if ( w >= 561 )
            v2 |= 3u;
          else
            v2 |= 2u;
        }
        else
        {
          v2 |= 0x40u;
        }
      }
      else
      {
        v2 |= 1u;
      }
    }
    h = env->disp.h;
    v6 = h < 289;
    if ( env->pad0 == 0 )
      v6 = h < 257;
    if ( !v6 )
      v2 |= 0x24u;
    (*(void (__fastcall **)(unsigned int))((char *)&off_8005C0B8[536776662] + (_DWORD)off_8005C0E8))(v2);
    env->pad0 = 8;
  }
  if ( word_8005C164 != env->screen.x
    || word_8005C166 != env->screen.y
    || word_8005C168 != env->screen.w
    || word_8005C16A != env->screen.h
    || env->pad0 == 8 )
  {
    v7 = GetVideoMode();
    env->pad0 = v7;
    y = env->screen.y;
    v9 = y + 19;
    if ( v7 == 0 )
      v9 = y + 16;
    v10 = v9 + env->screen.h;
    if ( env->screen.h == 0 )
      v10 = v9 + 240;
    v11 = env->disp.w;
    v12 = 0;
    if ( v11 >= 281 )
    {
      v12 = 1;
      if ( v11 >= 353 )
      {
        v12 = 2;
        if ( v11 >= 401 )
        {
          v12 = 4;
          if ( v11 < 561 )
            v12 = 3;
        }
      }
    }
    v13 = 2 * (5 * env->pad0 + v12);
    v14 = (unsigned __int16)word_8005C1C4[v13];
    v15 = (unsigned __int16)word_8005C1C6[v13] - v14;
    v16 = v14 + env->screen.x * (unsigned __int8)byte_8005C1EC[v12];
    if ( env->screen.w != 0 )
      v15 = (v15 * env->screen.w) >> 8;
    v17 = v16 + v15;
    if ( env->pad0 != 0 )
    {
      v18 = 540;
      if ( v16 >= 540 )
      {
        v18 = 3220;
        if ( v16 < 3221 )
          v18 = v16;
      }
      v19 = v18;
      v20 = v18 + 4 * (unsigned __int8)byte_8005C1EC[v12];
      v21 = v9 < 19;
      if ( v17 >= v20 )
      {
        LOWORD(v20) = 3260;
        if ( v17 < 3261 )
          LOWORD(v20) = v17;
        v21 = v9 < 19;
      }
      v22 = v20;
      if ( v21 )
      {
        v23 = 19;
      }
      else
      {
        v23 = 303;
        if ( v9 < 304 )
          v23 = v9;
      }
      v24 = v23;
      v25 = v23 + 2;
      v26 = v10 < 306;
      if ( v10 < v25 )
        goto LABEL_74;
      LOWORD(v25) = 305;
    }
    else
    {
      v27 = 500;
      if ( v16 >= 500 )
      {
        v27 = 3250;
        if ( v16 < 3251 )
          v27 = v16;
      }
      v19 = v27;
      v28 = v27 + 4 * (unsigned __int8)byte_8005C1EC[v12];
      v29 = v9 < 16;
      if ( v17 >= v28 )
      {
        LOWORD(v28) = 3290;
        if ( v17 < 3291 )
          LOWORD(v28) = v17;
        v29 = v9 < 16;
      }
      v22 = v28;
      if ( v29 )
      {
        v30 = 16;
      }
      else
      {
        v30 = 257;
        if ( v9 < 258 )
          v30 = v9;
      }
      v24 = v30;
      v25 = v30 + 2;
      v26 = v10 < 259;
      if ( v10 < v25 )
        goto LABEL_74;
      LOWORD(v25) = 258;
    }
    if ( v26 )
      LOWORD(v25) = v10;
LABEL_74:
    v31 = v25;
    (*(void (__fastcall **)(unsigned int))((char *)&off_8005C0B8[536776662] + (_DWORD)off_8005C0E8))(((v22 & 0xFFF) << 12) | v19 & 0xFFF | 0x6000000);
    (*(void (__fastcall **)(unsigned int))((char *)&off_8005C0B8[536776662] + (_DWORD)off_8005C0E8))(((v31 & 0x3FF) << 10) | v24 & 0x3FF | 0x7000000);
  }
  memcpy(&word_8005C15C, (char *)env, 20);
  return env;
}

