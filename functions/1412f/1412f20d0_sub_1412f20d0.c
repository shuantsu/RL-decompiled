/* sub_1412f20d0 @ 0x1412f20d0
 * 1129 bytes, 41 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f20ed __chkstk
 *   0x1412f212a signal (import)
 *   0x1412f2141 signal (import)
 *   0x1412f2158 signal (import)
 *   0x1412f216f signal (import)
 *   0x1412f2186 signal (import)
 *   0x1412f219d signal (import)
 *   0x1412f21d5 GetStdHandle (import)
 *   0x1412f21e4 SetConsoleMode (import)
 *   0x1412f2219 GetEnvironmentVariableW (import)
 *   0x1412f222c GetStdHandle (import)
 *   0x1412f224c ReadConsoleW (import)
 *   0x1412f22d7 WideCharToMultiByte (import)
 *   0x1412f22f4 sub_14000b700
 *   0x1412f22fe GetStdHandle (import)
 *   0x1412f231c ReadConsoleA (import)
 *   0x1412f237c fgets (import)
 *   0x1412f2395 feof (import)
 *   0x1412f23a6 ferror (import)
 *   0x1412f23b8 strchr (import)
 *   0x1412f23df fgets (import)
 *   0x1412f23f2 strchr (import)
 *   0x1412f2407 sub_1412a7030
 *   0x1412f2439 sub_140dd62f0
 *   0x1412f2466 GetStdHandle (import)
 *   0x1412f2475 SetConsoleMode (import)
 *   0x1412f2492 signal (import)
 *   0x1412f24a4 signal (import)
 *   0x1412f24b6 signal (import)
 *   0x1412f24c8 signal (import)
 *   0x1412f24da signal (import)
 *   0x1412f24ec signal (import)
 *   0x1412f24fc sub_14000b700
 *   0x1412f250d __security_check_cookie
 *   0x1412f252d __report_rangecheckfailure
 *   0x1412f2533 __report_rangecheckfailure
 * structure: 23 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8d558 u"OPENSSL_WIN32_UTF8"
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x14251ba90 g_14251ba90 read|write 8
 *   0x14251baa0 g_14251baa0 read|write 8
 *   0x14251bac0 g_14251bac0 read|write 8
 *   0x14251bad8 g_14251bad8 read|write 8
 *   0x14251baf8 g_14251baf8 read|write 8
 *   0x14251bb30 g_14251bb30 read|write 8
 *   0x14251bb80 g_14251bb80 read 4
 *   0x14251bb84 g_14251bb84 read|write 4
 *   0x14251bb88 g_14251bb88 read 8
 *   0x14251bb90 g_14251bb90 read 8
 *   0x14251bb98 g_14251bb98 read 4
 *   0x14251bb9c g_14251bb9c read|write 4
 *   0x14251bba0 g_14251bba0 read|write 4
 * interface:
 *   signature: i32@rax sub_1412f20d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_1412a7060_1; /* likely: accessed elsewhere (types.h) */

struct s_1412a7060_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f20d0 sub_1412f20d0 (1129 bytes)
// likely: the result (heuristic)
int32_t sub_1412f20d0(struct s_1412a7060_0 *a1, struct s_1412a7060_1 *a2, uint32_t a3, uint32_t a4)
{
    bool v1;
    uint64_t v2, v4, v5, v9, v11, v14, v16, v18, v22;
    uint32_t v3, v6, v7, v8, v10, v12, v13, v15, v19;
    void *v17;
    int32_t v20, v21;
    uint8_t local_698[64];
    uint32_t local_658;
    uint8_t local_654[12];
    uint8_t local_648;
    uint8_t local_598[336];
    uint8_t local_448[1024];

    __chkstk();
    *(uint32_u *)&g_14251bb9c = 0;
    *(uint32_u *)&g_14251bba0 = 0;
    *(uint64_u *)&g_14251bb30 = signal(22, sub_1412f2540) /* likely */;
    *(uint64_u *)&g_14251bac0 = signal(8, sub_1412f2540) /* likely */;
    *(uint64_u *)&g_14251baa0 = signal(4, sub_1412f2540) /* likely */;
    *(uint64_u *)&g_14251ba90 = signal(2, sub_1412f2540) /* likely */;
    *(uint64_u *)&g_14251bad8 = signal(11, sub_1412f2540) /* likely */;
    *(uint64_u *)&g_14251baf8 = signal(15, sub_1412f2540) /* likely */;
    *(uint32_u *)&g_14251bba0 = 1;
    v1 = a3 != 0;
    if (!v1 && *(uint32_u *)&g_14251bb98 != 0) {
        *(uint32_u *)&g_14251bb84 = *(uint32_u *)&g_14251bb80 & 0xfffffffb;
        v2 = GetStdHandle(0xfffffff6) /* likely */;
        SetConsoleMode(v2, *(uint32_u *)&g_14251bb84) /* likely */;
    }
    v3 = *(uint32_u *)&g_14251bb98;
    *(uint32_u *)&g_14251bba0 = 2;
    local_648 = 0;
    if (v3 == 0) {
        v4 = fgets(&local_648, 511, *(uint64_u *)&g_14251bb88) /* likely */;
    } else {
        if ((uint32_t)GetEnvironmentVariableW(u"OPENSSL_WIN32_UTF8", 0, 0) /* likely */ == 0) {
            v5 = GetStdHandle(0xfffffff6) /* likely */;
            if ((uint32_t)ReadConsoleA(v5, &local_648, 511, &local_658, 0) /* likely */ == 0) {
                v6 = 0;
                goto L_b30;
            }
            v7 = local_658;
            if (v7 < 2) {
                v8 = v7;
            } else {
                v9 = (uint64_t)&local_648 + (v7 - 2);
                if (*(uint8_t *)v9 != 13) {
                    v8 = v7;
                } else {
                    v10 = v7 - 1;
                    if (*(uint8_t *)(local_698 + v10 + 80) != 10) {
                        v8 = v7;
                    } else {
                        *(uint8_t *)v9 = 10;
                        local_658 = v10;
                        v8 = v10;
                    }
                }
            }
            if (v8 > 511) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            *(uint8_t *)(local_698 + v8 + 80) = 0;
            goto L_b21;
        }
        v11 = GetStdHandle(0xfffffff6) /* likely */;
        if ((uint32_t)ReadConsoleW(v11, local_448, 511, &local_658, 0) /* likely */ == 0) {
            v6 = 0;
            goto L_b30;
        }
        v12 = local_658;
        if (v12 < 2) {
            v13 = v12;
        } else {
            v14 = (uint64_t)local_448 + ((uint64_t)(v12 - 2) << 1);
            if (*(uint16_u *)v14 != 13) {
                v13 = v12;
            } else {
                v15 = v12 - 1;
                if (*(uint16_u *)(local_598 + ((uint64_t)v15 << 1) + 336) != 10) {
                    v13 = v12;
                } else {
                    *(uint16_u *)v14 = 10;
                    local_658 = v15;
                    v13 = v15;
                }
            }
        }
        v16 = (uint64_t)v13 << 1;
        if (v16 > 1023) {
            __report_rangecheckfailure();
            __trap("bp");
        }
        *(uint16_u *)(local_598 + v16 + 336) = 0;
        v4 = (int32_t)WideCharToMultiByte(0xfde9, 0, local_448, 0xffffffff, &local_648, 512, 0, 0) /* likely */ < 1 ? 0 : (uint64_t)&local_648;
        sub_14000b700(local_448, 1024);
    }
    if (v4 == 0) {
        v6 = 0;
    } else {
    L_b21:
        if ((uint32_t)feof(*(uint64_u *)&g_14251bb88) /* likely */ != 0) {
            v6 = 0;
        } else if ((uint32_t)ferror(*(uint64_u *)&g_14251bb88) /* likely */ != 0) {
            v6 = 0;
        } else {
            v17 = (void *)strchr(&local_648, 10) /* likely */;
            if (v17 == NULL) {
                v18 = *(uint64_u *)&g_14251bb88;
                for (;;) {
                    if (fgets(local_654, 4, v18) /* likely */ == 0) {
                        v6 = 0;
                        break;
                    }
                    if (strchr(local_654, 10) /* likely */ != 0) {
                        v6 = (int32_t)sub_1412a7030(a1, a2, &local_648) > -1;
                        break;
                    }
                }
            } else if (a4 == 0) {
                v6 = (int32_t)sub_1412a7030(a1, a2, &local_648) > -1;
            } else {
                *(uint8_t *)v17 = 0;
                v6 = (int32_t)sub_1412a7030(a1, a2, &local_648) > -1;
            }
        }
    }
L_b30:
    v19 = *(uint32_u *)&g_14251bb9c == 2 ? 0xffffffff : v6;
    if (!v1) {
        sub_140dd62f0(*(uint64_u *)&g_14251bb90, &g_141f4a3d8) /* likely */;
    }
    v20 = *(uint32_u *)&g_14251bba0;
    if (v20 < 2 || v1 || *(uint32_u *)&g_14251bb98 == a3) {
        v21 = v20;
    } else {
        *(uint32_u *)&g_14251bb84 = *(uint32_u *)&g_14251bb80;
        v22 = GetStdHandle(0xfffffff6) /* likely */;
        SetConsoleMode(v22, *(uint32_u *)&g_14251bb84) /* likely */;
        v21 = *(uint32_u *)&g_14251bba0;
    }
    if (v21 >= 1) {
        signal(22, *(uint64_u *)&g_14251bb30) /* likely */;
        signal(8, *(uint64_u *)&g_14251bac0) /* likely */;
        signal(4, *(uint64_u *)&g_14251baa0) /* likely */;
        signal(2, *(uint64_u *)&g_14251ba90) /* likely */;
        signal(11, *(uint64_u *)&g_14251bad8) /* likely */;
        signal(15, *(uint64_u *)&g_14251baf8) /* likely */;
    }
    sub_14000b700(&local_648, 512);
    return v19;
}
