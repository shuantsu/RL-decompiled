/* sub_141201570 @ 0x141201570
 * 489 bytes, 30 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201582 __chkstk
 *   0x14120159b sub_1411ec540
 *   0x1412015d5 sub_1411ec790
 *   0x141201614 sub_1412025a0
 *   0x141201637 SCT_CTX_new
 *   0x14120164b sub_1405e2a20
 *   0x141201658 X509_PUBKEY_set
 *   0x14120166e sub_141257780
 *   0x14120168f sub_141200540
 *   0x14120169c X509_PUBKEY_set
 *   0x1412016ae sub_141257760
 *   0x1412016bf class_141c4b9c0::vf42
 *   0x1412016cd sub_141257460
 *   0x1412016e4 SCT_CTX_verify
 *   0x141201705 sub_1411e6440
 *   0x14120170f sub_1411e6440
 *   0x141201717 sub_1412572a0
 * structure: 15 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141201570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct s_141201570_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201570_32) == 100, "");

struct s_1412025a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405e2a20_0; /* likely: accessed elsewhere (types.h) */

struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

struct s_1411e65d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e64d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_141200800_0; /* likely: accessed elsewhere (types.h) */

// 0x141201570 sub_141201570 (489 bytes)
// likely: the result (heuristic)
int32_t sub_141201570(struct s_1411ec790_0 *a1, struct class_142051fa8 *a2)
{
    int32_t v1, v14;
    uint32_t v2, v3, v5, v8, v11, v12, v13;
    struct s_141201570_32 *v4;
    struct s_1405e2a20_0 *v6;
    struct class_141c4b9c0 *v7;
    uint64_t v9;
    struct s_141200540_0 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    __chkstk();
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_1411ec540(a1);
        a1 = (struct s_1411ec790_0 *)shadow_0;
    }
    if (v1 < 1) {
        v2 = 1;
        return v2;
    }
    v3 = 0;
    v2 = 1;
    for (;;) {
        v4 = (struct s_141201570_32 *)sub_1411ec790(a1, v3);
        if (v4 != NULL) {
            v5 = v4->f0x0_32;
            shadow_2 = 0;
            shadow_3 = 0;
            if (v5 == 0) {
                v6 = (struct s_1405e2a20_0 *)sub_1412025a0(a2->f0x10_64, v4->f0x18_64, v4->f0x20_64) /* likely */;
                if (v6 != NULL) {
                    v7 = (struct class_141c4b9c0 *)SCT_CTX_new(a2->f0x20_64, a2->f0x28_64);
                    if (v7 == NULL) {
                        v8 = 0xffffffff;
                    } else if ((uint32_t)X509_PUBKEY_set(&shadow_3, sub_1405e2a20(v6)) != 1) {
                        v8 = 0xffffffff;
                    } else {
                        v9 = sub_141257780(v7, shadow_3);
                        if ((uint32_t)v9 != 1) {
                            v8 = 0xffffffff;
                        } else {
                            if (v4->f0x58_32 == (uint32_t)v9) {
                                v10 = (struct s_141200540_0 *)a2->f0x8_64;
                                if (v10 == NULL) {
                                    v11 = v9 + 3;
                                    v4->f0x60_32 = v11;
                                    v8 = v11 == 2;
                                    goto L_b22;
                                }
                                if ((uint32_t)X509_PUBKEY_set(&shadow_2, sub_141200540(v10)) != 1) {
                                    v8 = 0xffffffff;
                                    goto L_b22;
                                }
                                if ((uint32_t)sub_141257760(v7, shadow_2) != 1) {
                                    v8 = 0xffffffff;
                                    goto L_b22;
                                }
                            }
                            class_141c4b9c0__vf42(v7, a2->f0x18_64);
                            if ((uint32_t)sub_141257460(v7, (uint64_t)a2->vt, 0) == 1) {
                                v12 = (uint32_t)((uint32_t)SCT_CTX_verify(v7, v4) != 1) + 2;
                                v4->f0x60_32 = v12;
                                v8 = v12 == 2;
                            } else {
                                v13 = 4;
                                v4->f0x60_32 = v13;
                                v8 = v13 == 2;
                            }
                        }
                    }
                L_b22:
                    sub_1411e6440(shadow_2);
                    sub_1411e6440(shadow_3);
                    sub_1412572a0(v7);
                    if ((int32_t)v8 < 0) {
                        return v8;
                    }
                } else {
                    v4->f0x60_32 = 1;
                    v8 = 0;
                }
            } else {
                v4->f0x60_32 = 5;
                v8 = 0;
            }
            v2 = v2 & v8;
        }
        v14 = v3 + 1;
        if (v14 >= v1) break;
        v3 = v14;
        a1 = (struct s_1411ec790_0 *)shadow_0;
    }
    return v2;
}
