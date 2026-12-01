/* ssl_get_prev_session @ 0x1411a2360
 * name: ssl_get_prev_session (string, likely)
 * source (likely, from 3 reporter calls): ssl\ssl_sess.c:593-658
 * name from strings (likely, unique): "ssl_get_prev_session" in ssl\ssl_sess.c:593-658
 * 1169 bytes, 59 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a236f __chkstk
 *   0x1411a23e4 sub_1411c57b0
 *   0x1411a240d sub_1411c57b0
 *   0x1411a2433 sub_1411afdf0
 *   0x1411a24ae memcpy (import)
 *   0x1411a24c2 sub_1411ecbf0
 *   0x1411a24df sub_1411f1750
 *   0x1411a2505 sub_1411eccb0
 *   0x1411a2544 (indirect)
 *   0x1411a2585 sub_1411a1160
 *   0x1411a25aa sub_1411f1920
 *   0x1411a25c2 sub_1411f1a40
 *   0x1411a25d7 sub_1411a0480
 *   0x1411a25e9 sub_1411a14d0
 *   0x1411a266d memcmp (import)
 *   0x1411a2688 sub_1411f1920
 *   0x1411a26a0 sub_1411f1a40
 *   0x1411a26b4 sub_1411a0480
 *   0x1411a26c6 _time64 (import)
 *   0x1411a2712 sub_1411a1c70
 *   0x1411a2734 sub_1411f1920
 *   0x1411a274c sub_1411f1a40
 *   0x1411a278f sub_1411a14d0
 *   0x1411a27db __security_check_cookie
 * structure: 35 ifs, 0 switches, 0 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f574b8 "ssl\\ssl_sess.c"
 *   0x141f57518 "ssl_get_prev_session"
 * interface:
 *   signature: i32@rax ssl_get_prev_session(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a2360_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411a2360_32 * */
    uint8_t _pad_0x10[152];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[2108];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[32];
    uint64_t f0x910_64; /* struct s_1411a2360_34 * */
    uint8_t _pad_0x918[72];
    uint8_t f0x960_8;
    uint8_t _pad_0x961[79];
    uint32_t f0x9b0_32;
    uint8_t _pad_0x9b4[220];
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[236];
    uint64_t f0xb80_64; /* struct s_1411a2360_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2360_0) == 2952, "");

struct s_1411a2360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[600];
    uint64_t f0x288_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2360_1) == 656, "");

struct s_1411a2360_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411a2360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2360_32) == 200, "");

struct s_1411a2360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2360_33) == 97, "");

struct s_1411a2360_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[628];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[72];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[16];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[140];
    uint8_t f0x378_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2360_34) == 889, "");

struct s_1411a2360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1411f1750_0 * */
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[788];
    uint64_t f0x3b0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2360_35) == 952, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a1c70_1; /* likely: accessed elsewhere (types.h) */

// 0x1411a2360 ssl_get_prev_session (1169 bytes)
// likely: the result (heuristic)
int32_t ssl_get_prev_session(struct s_1411a2360_0 *a1, struct s_1411a2360_1 *a2)
{
    struct s_1411a2360_32 *v1, *v20, *v26;
    int32_t v2, v5, v21, v27;
    struct s_1411a2360_34 *v3;
    uint32_t v4, v6, v17;
    uint64_t v7, v10, v11, v12, v14, v15, v18, v19, v22, v23, v24, v25;
    struct s_1411a2360_35 *v8, *v13;
    void *v9;
    int64_t v16;
    uint64_t local_3e8;
    uint32_t local_3e0;
    uint32_t local_3d8;
    uint64_t local_188;
    uint8_t local_180[312];

    __chkstk();
    v1 = (struct s_1411a2360_32 *)a1->f0x8_64;
    local_3e8 = 0;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
        v2 = v1->f0x0_32;
        if (v2 >= 772 && v2 != 65536) {
            a1->f0xa90_32 = 1;
            if ((uint32_t)sub_1411c57b0(a1, 18, 128, a2->f0x288_64, 0, 0) == 0) {
                return 0xffffffff;
            }
            if ((uint32_t)sub_1411c57b0(a1, 25, 128, a2->f0x288_64, 0, 0) == 0) {
                return 0xffffffff;
            }
            v3 = (struct s_1411a2360_34 *)a1->f0x910_64;
            local_3e8 = (uint64_t)v3;
            v4 = 0;
            goto L_b36;
        }
    }
    v5 = (uint32_t)sub_1411afdf0(a1, a2, &local_3e8);
    if (v5 < 0) {
        v3 = (struct s_1411a2360_34 *)local_3e8;
        v4 = 0;
    } else {
        if (v5 < 2) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_sess.c", 593, "ssl_get_prev_session");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            v4 = 0;
            v6 = 1;
            v3 = (struct s_1411a2360_34 *)local_3e8;
            goto L_b26;
        }
        if (v5 > 3) {
            v3 = (struct s_1411a2360_34 *)local_3e8;
            v4 = 0;
        } else {
            v7 = a2->f0x28_64;
            if (v7 == 0) {
                v3 = (struct s_1411a2360_34 *)local_3e8;
                v4 = 0;
            } else {
                v8 = (struct s_1411a2360_35 *)a1->f0xb80_64;
                v9 = (void *)a2 + 48;
                if ((v8->f0x50_32 & 0x100) != 0) {
                    v3 = NULL;
                } else {
                    local_3d8 = a1->f0x0_32;
                    if (v7 > 32) {
                        v3 = NULL;
                        local_3e8 = (uint64_t)v3;
                        v4 = 1;
                        goto L_b36;
                    }
                    memcpy(local_180, v9, v7) /* likely */;
                    local_188 = v7;
                    if ((uint32_t)sub_1411ecbf0() == 0) {
                        v3 = NULL;
                        local_3e8 = (uint64_t)v3;
                        v4 = 1;
                        goto L_b36;
                    }
                    v3 = (struct s_1411a2360_34 *)sub_1411f1750(*(uint64_u *)(a1->f0xb80_64 + 48), &local_3d8) /* likely */;
                    if (v3 != NULL) {
                        v3->f0x2cc_32 = v3->f0x2cc_32 + 1;
                    }
                    sub_1411eccb0(*(uint64_u *)(a1->f0xb80_64 + 944));
                    if (v3 != NULL) {
                        local_3e8 = (uint64_t)v3;
                        v4 = 1;
                        goto L_b36;
                    }
                    v10 = a1->f0xb80_64 + 136;
                    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
                    v8 = (struct s_1411a2360_35 *)a1->f0xb80_64;
                }
                v11 = v8->f0x68_64;
                if (v11 == 0) {
                    local_3e8 = (uint64_t)v3;
                    v4 = 1;
                } else {
                    local_3e0 = 1;
                    v3 = (struct s_1411a2360_34 *)((fn_t)v11)(a1, v9, (uint32_t)v7, &local_3e0) /* likely */;
                    if (v3 == NULL) {
                        local_3e8 = (uint64_t)v3;
                        v4 = 1;
                    } else {
                        v12 = a1->f0xb80_64 + 152;
                        *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
                        if (local_3e0 != 0) {
                            v3->f0x2cc_32 = v3->f0x2cc_32 + 1;
                        }
                        v13 = (struct s_1411a2360_35 *)a1->f0xb80_64;
                        if ((v13->f0x50_32 & 0x200) != 0) {
                            local_3e8 = (uint64_t)v3;
                            v4 = 1;
                        } else {
                            sub_1411a1160(v13, v3);
                            local_3e8 = (uint64_t)v3;
                            v4 = 1;
                        }
                    }
                }
            }
        }
    }
L_b36:
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x0_32 != a1->f0x0_32) {
        v6 = 0;
    } else {
        v14 = v3->f0x278_64;
        v15 = a1->f0x8e8_64;
        if (v14 != v15) {
            v6 = 0;
        } else if ((uint32_t)memcmp((void *)v3 + 640, (void *)a1 + 2288, v14) /* likely */ != 0) {
            v6 = 0;
        } else if ((a1->f0x960_8 & 1) == 0 || v15 != 0) {
            v16 = _time64(0) /* likely */;
            v3 = (struct s_1411a2360_34 *)local_3e8;
            if (v3->f0x2e8_32 != 0 || v16 <= (int64_t)v3->f0x2e0_64) {
                v17 = a1->f0xa8_32 & 0x200;
                if ((v3->f0x378_8 & 1) == 0) {
                    if (v17 != 0) {
                        v6 = 0;
                        goto L_b26;
                    }
                } else if (v17 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\ssl_sess.c", 658, "ssl_get_prev_session");
                    v18 = 47;
                    v19 = 104;
                    sub_1411a0480(a1, v18, v19, 0);
                    v6 = 1;
                    v3 = (struct s_1411a2360_34 *)local_3e8;
                    goto L_b26;
                }
                v20 = (struct s_1411a2360_32 *)a1->f0x8_64;
                if ((*(uint8_t *)(v20->f0xc0_64 + 96) & 8) == 0) {
                    v21 = v20->f0x0_32;
                    if (v21 >= 772 && v21 != 65536) goto L_b56;
                }
                sub_1411a14d0(a1->f0x910_64);
                a1->f0x910_64 = local_3e8;
            L_b56:
                v22 = a1->f0xb80_64 + 148;
                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                a1->f0x9b0_32 = *(uint32_u *)(a1->f0x910_64 + 712);
                return 1;
            }
            v23 = a1->f0xb80_64 + 140;
            *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
            if (v4 == 0) {
                v6 = 0;
                v3 = (struct s_1411a2360_34 *)local_3e8;
            } else {
                sub_1411a1c70(a1->f0xb80_64, local_3e8, 1);
                v6 = 0;
                v3 = (struct s_1411a2360_34 *)local_3e8;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_sess.c", 640, "ssl_get_prev_session");
            v24 = (uint32_t)(v15 + 80);
            v25 = 277;
            sub_1411a0480(a1, v24, v25, 0);
            v6 = 1;
            v3 = (struct s_1411a2360_34 *)local_3e8;
        }
    }
L_b26:
    if (v3 == NULL) {
        if (v6 == 0) {
            return 0;
        }
        return 0xffffffff;
    }
    sub_1411a14d0(v3);
    v26 = (struct s_1411a2360_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v26->f0xc0_64 + 96) & 8) == 0) {
        v27 = v26->f0x0_32;
        if (v27 >= 772 && v27 != 65536) {
            a1->f0x910_64 = 0;
        }
    }
    if (v4 == 0) {
        a1->f0xa90_32 = 1;
    }
    if (v6 == 0) {
        return 0;
    }
    return 0xffffffff;
}
