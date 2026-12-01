/* sub_14134bb70 @ 0x14134bb70
 * source (likely, from 1 reporter call): crypto\pem\pvkfmt.c:488
 * contains code of (likely; no name: none is this function's alone): ossl_b2i_RSA_after_header (crypto\pem\pvkfmt.c:488)
 * 800 bytes, 29 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134bb8f __chkstk
 *   0x14134bbcc sub_14121d950
 *   0x14134bbdd sub_1412147b0
 *   0x14134bc21 sub_141214b70
 *   0x14134bc37 sub_141214480
 *   0x14134bc65 sub_141214480
 *   0x14134bc83 sub_141214480
 *   0x14134bc9f sub_141214480
 *   0x14134bcbb sub_141214480
 *   0x14134bcdc sub_141214480
 *   0x14134bcfe sub_141214480
 *   0x14134bd20 sub_14121dab0
 *   0x14134bd43 sub_14121d9e0
 *   0x14134bd75 sub_14121db60
 *   0x14134bdb5 sub_1411f1920
 *   0x14134bdcd sub_1411f1a40
 *   0x14134bdde sub_1411f1b40
 *   0x14134bde6 sub_141214310
 *   0x14134bdf0 sub_141214310
 *   0x14134bdf8 sub_141214310
 *   0x14134be00 sub_141214310
 *   0x14134be08 sub_141214310
 *   0x14134be10 sub_141214310
 *   0x14134be1a sub_141214310
 *   0x14134be22 sub_141214310
 *   0x14134be2a sub_14121d620
 * structure: 14 ifs, 0 switches, 0 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe2a0 "crypto\\pem\\pvkfmt.c"
 *   0x141ffe300 "ossl_b2i_RSA_after_header"
 * interface:
 *   signature: i64@rax sub_14134bb70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14134bb70 sub_14134bb70 (800 bytes)
// likely: the result (heuristic)
uint64_t sub_14134bb70(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2, v3;
    struct s_14121d620_0 *v4;
    struct s_141214310_0 *v5;
    struct s_141213f20_0 *v6;
    struct s_141213f20_0 *v7;
    struct s_141213f20_0 *v8;
    struct s_141213f20_0 *v9;
    struct s_141213f20_0 *v10;
    struct s_141214310_0 *v11;
    struct s_141213f20_0 *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)(a2 + 7) >> 3;
    local_48 = 0;
    local_58 = 0;
    local_40 = 0;
    v3 = (uint32_t)(a2 + 15) >> 4;
    v4 = (struct s_14121d620_0 *)sub_14121d950();
    if (v4 == NULL) {
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
        v8 = NULL;
        v9 = NULL;
        v10 = NULL;
        v11 = NULL;
        v12 = NULL;
    } else {
        v5 = (struct s_141214310_0 *)sub_1412147b0();
        local_50 = (uint64_t)v5;
        if (v5 == NULL) {
            v6 = NULL;
            v7 = NULL;
            v8 = NULL;
            v9 = NULL;
            v10 = NULL;
            v11 = NULL;
            v12 = NULL;
        } else {
            v13 = v1 + 4;
            if ((uint32_t)sub_141214b70(v5, ((((((uint64_t)*(uint8_t *)(v1 + 3) << 8) | *(uint8_t *)(v1 + 2)) << 8) | *(uint8_t *)(v1 + 1)) << 8) | *(uint8_t *)v1) == 0) {
                v6 = NULL;
                v11 = NULL;
                v7 = NULL;
                v8 = NULL;
                v9 = NULL;
                v10 = NULL;
                v12 = NULL;
            } else {
                v11 = (struct s_141214310_0 *)sub_141214480(v13, v2, 0);
                local_48 = (uint64_t)v11;
                if (v11 != NULL) {
                    v14 = v13 + v2;
                    if (a3 == 0) {
                        v6 = (struct s_141213f20_0 *)sub_141214480(v14, v3, 0);
                        if (v6 == NULL) {
                            v7 = NULL;
                            v8 = NULL;
                            v9 = NULL;
                            v10 = NULL;
                            v12 = NULL;
                            goto L_b35;
                        }
                        v15 = v14 + v3;
                        v7 = (struct s_141213f20_0 *)sub_141214480(v15, v3, 0);
                        if (v7 == NULL) {
                            v8 = NULL;
                            v9 = NULL;
                            v10 = NULL;
                            v12 = NULL;
                            goto L_b21;
                        }
                        v16 = v15 + v3;
                        v8 = (struct s_141213f20_0 *)sub_141214480(v16, v3, 0);
                        if (v8 == NULL) {
                            v9 = NULL;
                            v10 = NULL;
                            v12 = NULL;
                            goto L_b21;
                        }
                        v17 = v16 + v3;
                        v9 = (struct s_141213f20_0 *)sub_141214480(v17, v3, 0);
                        if (v9 == NULL) {
                            v10 = NULL;
                            v12 = NULL;
                        } else {
                            v18 = v17 + v3;
                            v12 = (struct s_141213f20_0 *)sub_141214480(v18, v3, 0);
                            local_40 = (uint64_t)v12;
                            if (v12 == NULL) {
                                v10 = NULL;
                            } else {
                                v19 = v18 + v3;
                                v10 = (struct s_141213f20_0 *)sub_141214480(v19, v2, 0);
                                local_58 = (uint64_t)v10;
                                if (v10 != NULL) {
                                    if ((uint32_t)sub_14121dab0(v4, v6, v7) != 0) {
                                        if ((uint32_t)sub_14121d9e0(v4, v8, v9, v12) != 0) {
                                            v14 = v19 + v2;
                                            goto L_b14;
                                        }
                                        v6 = NULL;
                                        v7 = NULL;
                                    }
                                    goto L_b21;
                                }
                            }
                        }
                        goto L_b21;
                    }
                    v10 = NULL;
                L_b14:
                    local_40 = 0;
                    if ((uint32_t)sub_14121db60(v4, v11, v5, v10) == 0) {
                        v6 = NULL;
                        v7 = NULL;
                        v8 = NULL;
                        v9 = NULL;
                        v12 = NULL;
                        goto L_b21;
                    }
                    *(ptr_u *)a1 = v14;
                    return (uint64_t)v4;
                }
                v6 = NULL;
                v7 = NULL;
                v8 = NULL;
                v9 = NULL;
                v10 = NULL;
                v12 = NULL;
            }
        L_b35:;
        }
    }
L_b21:
    sub_1411f1920();
    sub_1411f1a40("crypto\\pem\\pvkfmt.c", 488, "ossl_b2i_RSA_after_header");
    sub_1411f1b40(9, 0xc0100, 0) /* likely */;
    sub_141214310(v5);
    sub_141214310(v11);
    sub_141214310(v6);
    sub_141214310(v7);
    sub_141214310(v8);
    sub_141214310(v9);
    sub_141214310(v12);
    sub_141214310(v10);
    sub_14121d620(v4);
    return 0;
}
