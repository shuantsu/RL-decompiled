/* sub_141202000 @ 0x141202000
 * source (likely, from 6 reporter calls): crypto\ct\ct_oct.c:31-135
 * contains code of (likely; no name: none is this function's alone): o2i_SCT_signature (crypto\ct\ct_oct.c:31), o2i_SCT (crypto\ct\ct_oct.c)
 * 790 bytes, 33 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120201d __chkstk
 *   0x141202040 sub_141201870
 *   0x14120206b sub_1411f1920
 *   0x141202093 sub_1411edb30
 *   0x141202136 sub_1411f1920
 *   0x14120215d sub_1411edb30
 *   0x14120217e sub_1411f1920
 *   0x141202196 sub_1411f1a40
 *   0x1412021a8 sub_1411f1920
 *   0x1412021c0 sub_1411f1a40
 *   0x1412021d1 sub_1411f1b40
 *   0x1412021d6 sub_1411f1920
 *   0x1412021f9 sub_1412017f0
 *   0x141202202 sub_1411f1920
 *   0x141202235 sub_1411f1920
 *   0x141202254 sub_1412018e0
 *   0x141202292 sub_1411edb30
 *   0x1412022b5 sub_141201760
 *   0x1412022c3 sub_1411f1920
 *   0x1412022db sub_1411f1a40
 *   0x1412022ea sub_1411f1b40
 *   0x1412022f2 sub_141201760
 * structure: 16 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81c58 "o2i_SCT_signature"
 *   0x141f81c70 "crypto\\ct\\ct_oct.c"
 *   0x141f81c88 "o2i_SCT"
 * interface:
 *   signature: i64@rax sub_141202000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141202000_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202000_32) == 66, "");

// 0x141202000 sub_141202000 (790 bytes)
// likely: the result (heuristic)
void *sub_141202000(void *a1, void *a2, uint64_t a3)
{
    struct s_141202000_32 *v1;
    void *v2, *v14, *v17, *v19, *v23, *v25;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v18, v20, v21, v24, v26, v27, v28;
    int32_t v22;

    __chkstk();
    if (a3 - 1 <= 0xfffe) {
        v1 = (struct s_141202000_32 *)sub_141201870();
        if (v1 == NULL) {
            sub_141201760(v1);
            return NULL;
        }
        v2 = *(ptr_u *)a2;
        v3 = *(uint8_t *)v2;
        v1->f0x0_32 = v3;
        if (v3 == 0) {
            if (a3 <= 42) {
                sub_1411f1920();
                v4 = 99;
                goto L_b30;
            }
            v5 = a3 - 43;
            v6 = sub_1411edb30(v2 + 1, 32, "crypto\\ct\\ct_oct.c", 104) /* likely */;
            v1->f0x18_64 = v6;
            if (v6 == 0) {
                sub_141201760(v1);
                return NULL;
            }
            v1->f0x20_64 = 32;
            v7 = (uint64_t)*(uint8_t *)(v2 + 33) << 56;
            v1->f0x28_64 = v7;
            v8 = ((uint64_t)*(uint8_t *)(v2 + 34) << 48) | v7;
            v1->f0x28_64 = v8;
            v9 = ((uint64_t)*(uint8_t *)(v2 + 35) << 40) | v8;
            v1->f0x28_64 = v9;
            v10 = ((uint64_t)*(uint8_t *)(v2 + 36) << 32) | v9;
            v1->f0x28_64 = v10;
            v11 = ((uint64_t)*(uint8_t *)(v2 + 37) << 24) | v10;
            v1->f0x28_64 = v11;
            v12 = ((uint64_t)*(uint8_t *)(v2 + 38) << 16) | v11;
            v1->f0x28_64 = v12;
            v13 = ((uint64_t)*(uint8_t *)(v2 + 39) << 8) | v12;
            v1->f0x28_64 = v13;
            v1->f0x28_64 = *(uint8_t *)(v2 + 40) | v13;
            v14 = v2 + 43;
            v15 = ((uint64_t)*(uint8_t *)(v2 + 41) << 8) | *(uint8_t *)(v2 + 42);
            if (v5 < v15) {
                sub_1411f1920();
                v4 = 114;
                goto L_b30;
            }
            if (v15 != 0) {
                v16 = sub_1411edb30(v14, v15, "crypto\\ct\\ct_oct.c", 118) /* likely */;
                v1->f0x30_64 = v16;
                if (v16 == 0) {
                    sub_141201760(v1);
                    return NULL;
                }
            }
            v17 = v14 + v15;
            v1->f0x38_64 = v15;
            v18 = v5 - v15;
            if (v1->f0x0_32 == 0) {
                if (v18 > 4) {
                    v1->f0x40_8 = *(uint8_t *)v17;
                    v1->f0x41_8 = *(uint8_t *)(v17 + 1);
                    if ((uint32_t)sub_1412017f0(v1) != 0) {
                        v19 = v17 + 4;
                        v20 = v18 - 4;
                        v21 = ((uint64_t)*(uint8_t *)(v17 + 2) << 8) | *(uint8_t *)(v17 + 3);
                        if (v21 <= v20) {
                            if ((uint32_t)sub_1412018e0(v1, v19, v21) != 1) {
                                sub_1411f1920();
                                v4 = 128;
                                goto L_b30;
                            }
                            v22 = (uint32_t)v18 - (uint32_t)v20 + (uint32_t)v21;
                            if (v22 < 1) {
                                sub_1411f1920();
                                v4 = 128;
                                goto L_b30;
                            }
                            v23 = v19 + v21 - v22 + v18;
                            goto L_b26;
                        }
                        sub_1411f1920();
                        v24 = 58;
                        v25 = (void *)"o2i_SCT_signature";
                    } else {
                        sub_1411f1920();
                        v24 = 51;
                        v25 = (void *)"o2i_SCT_signature";
                    }
                } else {
                    sub_1411f1920();
                    v24 = 42;
                    v25 = (void *)"o2i_SCT_signature";
                }
                sub_1411f1a40("crypto\\ct\\ct_oct.c", v24, v25);
                v26 = 107;
                sub_1411f1b40(50, v26, 0) /* likely */;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ct\\ct_oct.c", 31, "o2i_SCT_signature");
                v27 = 103;
                sub_1411f1b40(50, v27, 0) /* likely */;
            }
            sub_1411f1920();
            v4 = 128;
            goto L_b30;
        }
        v28 = sub_1411edb30(v2, a3, "crypto\\ct\\ct_oct.c", 135) /* likely */;
        v1->f0x8_64 = v28;
        if (v28 == 0) {
            sub_141201760(v1);
            return NULL;
        }
        v1->f0x10_64 = a3;
        v23 = v2 + a3;
    L_b26:
        *(ptr_u *)a2 = v23;
        if (a1 != NULL) {
            sub_141201760(*(uint64_u *)a1);
            *(ptr_u *)a1 = v1;
        }
        return (void *)v1;
    }
    sub_1411f1920();
    v4 = 76;
    v1 = NULL;
L_b30:
    sub_1411f1a40("crypto\\ct\\ct_oct.c", v4, "o2i_SCT");
    sub_1411f1b40(50, 104, 0) /* likely */;
    sub_141201760(v1);
    return NULL;
}
