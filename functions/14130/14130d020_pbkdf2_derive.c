/* pbkdf2_derive @ 0x14130d020
 * name: pbkdf2_derive (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\pbkdf2.c:295-309
 * name from strings (likely, unique): "pbkdf2_derive" in providers\implementations\kdfs\pbkdf2.c:295-309
 * 1062 bytes, 41 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130d032 __chkstk
 *   0x14130d080 sub_1411f3b90
 *   0x14130d0aa sub_1411f1920
 *   0x14130d0c2 sub_1411f1a40
 *   0x14130d0d3 sub_1411f1b40
 *   0x14130d0e5 __security_check_cookie
 *   0x14130d119 sub_1411f1920
 *   0x14130d131 sub_1411f1a40
 *   0x14130d146 sub_1411f1920
 *   0x14130d15e sub_1411f1a40
 *   0x14130d17d sub_1411f1920
 *   0x14130d195 sub_1411f1a40
 *   0x14130d1a6 sub_141229030
 *   0x14130d1c8 sub_141229250
 *   0x14130d1d5 sub_141229030
 *   0x14130d232 sub_141228f20
 *   0x14130d24c sub_141229550
 *   0x14130d267 sub_141229550
 *   0x14130d27f sub_1412291a0
 *   0x14130d29a memcpy (import)
 *   0x14130d2b8 sub_141228f20
 *   0x14130d2d2 sub_141229550
 *   0x14130d2ea sub_1412291a0
 *   0x14130d431 sub_141228fc0
 *   0x14130d439 sub_141228fc0
 * structure: 26 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fea270 "providers\\implementations\\kdfs\\pbkdf2.c"
 *   0x141fea2f8 "pbkdf2_derive"
 * interface:
 *   signature: i32@rax pbkdf2_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_141228f20_1; /* likely: accessed elsewhere (types.h) */

struct s_141228f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14130d020 pbkdf2_derive (1062 bytes)
// likely: the result (heuristic)
int32_t pbkdf2_derive(uint64_t a1, uint64_t a2, uint64_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_140279080_0 *v1;
    void *v2, *v17, *v18, *v19, *v20, *v21, *v22;
    int32_t v3, v10, v15;
    uint64_t v4, v5, v12, v14, v23;
    struct s_141228f20_1 *v6;
    struct s_141228f20_0 *v7;
    uint32_t v8, v9, v11, v16, v24;
    int64_t v13;
    uint8_t local_b8;
    uint8_t local_b7;
    uint8_t local_b6;
    uint8_t local_b5;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    __chkstk();
    v1 = (struct s_140279080_0 *)a6;
    v2 = (void *)a7;
    local_ac = a4;
    local_a8 = a3;
    local_b4 = 1;
    v3 = (uint32_t)sub_1411f3b90(v1);
    local_b0 = v3;
    if (v3 < 1) {
        return 0;
    }
    v4 = a8;
    if (v4 / v3 < 0xffffffff) {
        if (a9 != 0) {
            if (v4 << 3 <= 111) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 301, "pbkdf2_derive");
                v5 = 171;
                sub_1411f1b40(57, v5, 0) /* likely */;
                return 0;
            }
            if (a4 <= 15) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 305, "pbkdf2_derive");
                v5 = 112;
                sub_1411f1b40(57, v5, 0) /* likely */;
                return 0;
            }
            if (a5 <= 999) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 309, "pbkdf2_derive");
                v5 = 123;
                sub_1411f1b40(57, v5, 0) /* likely */;
                return 0;
            }
        }
        v6 = (struct s_141228f20_1 *)sub_141229030();
        if (v6 == NULL) {
            return 0;
        }
        if ((uint32_t)sub_141229250(v6, a1, (uint32_t)a2, v1, 0) == 0) {
            v7 = NULL;
            v8 = 0;
        } else {
            v7 = (struct s_141228f20_0 *)sub_141229030();
            if (v7 == NULL) {
                v8 = 0;
            } else if ((uint32_t)v4 == 0) {
                v8 = 1;
            } else {
                v9 = local_b4;
                for (;;) {
                    v10 = local_b0;
                    local_b5 = v9;
                    v11 = (int32_t)v4 > v10 ? local_b0 : (uint32_t)v4;
                    local_b8 = (uint8_t)(v9 >> 24);
                    local_b7 = (uint8_t)(v9 >> 16);
                    local_b6 = (uint8_t)(v9 >> 8);
                    if ((uint32_t)sub_141228f20(v7, v6) == 0) {
                        v8 = 0;
                        break;
                    }
                    if ((uint32_t)sub_141229550(v7, local_a8, (int64_t)(int32_t)local_ac) == 0) {
                        v8 = 0;
                        break;
                    }
                    if ((uint32_t)sub_141229550(v7, &local_b8, 4) == 0) {
                        v8 = 0;
                        break;
                    }
                    if ((uint32_t)sub_1412291a0(v7, local_98, 0) == 0) {
                        v8 = 0;
                        break;
                    }
                    memcpy(v2, local_98, (int64_t)(int32_t)v11) /* likely */;
                    if (a5 < 2) goto continue_b38;
                    v12 = 1;
                    do {
                        if ((uint32_t)sub_141228f20(v7, v6) == 0) {
                            v8 = 0;
                            goto break_b40;
                        }
                        if ((uint32_t)sub_141229550(v7, local_98, (int64_t)(int32_t)local_b0) == 0) {
                            v8 = 0;
                            goto break_b40;
                        }
                        if ((uint32_t)sub_1412291a0(v7, local_98, 0) == 0) {
                            v8 = 0;
                            goto break_b40;
                        }
                        if ((int32_t)v11 < 1 || v11 < 64) {
                            v13 = 0;
                        } else {
                            v14 = (int32_t)(v11 - 1);
                            if ((uint64_t)v2 > (uint64_t)local_98 + v14 || v14 + (uint64_t)v2 < (uint64_t)local_98) {
                                v15 = v11 & 0x8000003f;
                                if (v15 > -1) {
                                    v16 = v15;
                                } else {
                                    v16 = ((uint32_t)(v15 - 1) | 0xffffffc0) + 1;
                                }
                                v17 = v2;
                                v13 = 0;
                                do {
                                    v13 = v13 + 64;
                                    v18 = v17 + 64;
                                    *(uint128_u *)v17 = *(uint128_u *)(local_98 - (uint64_t)v2 + (uint64_t)v17) ^ *(uint128_u *)v17;
                                    v19 = v17 + 16;
                                    *(uint128_u *)v19 = *(uint128_u *)(local_88 - (uint64_t)v2 + (uint64_t)v18 - 64) ^ *(uint128_u *)v19;
                                    v20 = v17 + 32;
                                    *(uint128_u *)v20 = *(uint128_u *)(local_78 - (uint64_t)v2 + (uint64_t)v18 - 64) ^ *(uint128_u *)v20;
                                    v21 = v17 + 48;
                                    *(uint128_u *)v21 = *(uint128_u *)(local_68 - (uint64_t)v2 + (uint64_t)v18 - 64) ^ *(uint128_u *)v21;
                                    v17 = v18;
                                } while (v13 < (int32_t)(v11 - v16));
                            } else {
                                v13 = 0;
                            }
                        }
                        if (v13 >= (int32_t)v11) goto continue_b37;
                        v22 = v2 + v13;
                        v23 = (int32_t)v11 - v13;
                        do {
                            *(uint8_t *)v22 = *(uint8_t *)v22 ^ *(uint8_t *)(local_98 - (uint64_t)v2 + (uint64_t)v22);
                            v22 = v22 + 1;
                            v23 = v23 - 1;
                        } while (v23 != 0);
                    continue_b37:
                        v12 = v12 + 1;
                    } while (v12 < a5);
                continue_b38:
                    v24 = local_b4 + 1;
                    local_b4 = v24;
                    if ((uint32_t)v4 == v11) {
                        v8 = 1;
                        break;
                    }
                    v4 = (uint32_t)v4 - v11;
                    v9 = v24;
                    v2 = v2 + (int32_t)v11;
                }
            }
        }
    break_b40:
        sub_141228fc0(v7);
        sub_141228fc0(v6);
        return v8;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 295, "pbkdf2_derive");
    v5 = 105;
    sub_1411f1b40(57, v5, 0) /* likely */;
    return 0;
}
