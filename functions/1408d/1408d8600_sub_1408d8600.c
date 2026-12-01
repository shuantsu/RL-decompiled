/* sub_1408d8600 @ 0x1408d8600
 * 1194 bytes, 40 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d8652 sub_1408d5f70
 *   0x1408d8682 sub_1405f1e20
 *   0x1408d868e sub_1405f5540
 *   0x1408d86d2 memset (import)
 *   0x1408d86e0 sub_14094d1d0
 *   0x1408d873b sub_140969fb0
 *   0x1408d89e6 sub_1408d37d0
 *   0x1408d8a9c __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f9f60 g_1424f9f60 read|write 8
 *   0x1424ff840 g_1424ff840 read 16
 *   0x1424ff8e0 g_1424ff8e0 read 16
 *   0x1424ff8f0 g_1424ff8f0 read 16
 *   0x1424ff900 g_1424ff900 read 16
 *   0x1424ff910 g_1424ff910 read 16
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408d8600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d8600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408d8600_34 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_1408d8600_32 * */
    uint8_t _pad_0x2a0[136];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[8];
    uint64_t f0x338_64; /* pointer */
    uint32_t f0x340_32;
    uint8_t _pad_0x344[60];
    uint64_t f0x380_64; /* pointer */
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[308];
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[36];
    uint32_t f0x4e8_32;
    uint8_t _pad_0x4ec[16];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8600_0) == 1280, "");

struct s_1408d8600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408d8600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8600_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408d8600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d8600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8600_33) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d8600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8600_34) == 208, "");

// 0x1408d8600 sub_1408d8600 (1194 bytes)
// likely: that there is no result (heuristic)
void sub_1408d8600(struct s_1408d8600_0 *a1)
{
    struct s_1408d8600_32 *v1;
    void *v2, *v9, *v10, *v15, *v16, *v26;
    struct s_1408d8600_33 *v3;
    bool v4;
    uint32_t v5, v6, v7, v8;
    uint64_t v11, v14, v17, v20, v34;
    int32_t v12, v35;
    uint8_t v13;
    uint128_t v18, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33;
    uint8_t local_228[64];
    uint64_t local_1e8;
    uint8_t local_1d8[256];

    if (a1->f0x280_64 == 0) {
        return;
    }
    if ((a1->f0x4fc_32 & 0x4000) != 0) {
        sub_1408d5f70(a1);
        a1->f0x4fc_32 = a1->f0x4fc_32 & 0xffffbfff;
    }
    v1 = (struct s_1408d8600_32 *)a1->f0x298_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f9f60;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
            sub_1405f5540();
            v2 = *(ptr_u *)&g_1424f9f60;
            if (v2 == NULL) goto L_b10;
        }
        v3 = (struct s_1408d8600_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_1408d8600_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b10:
    memset(local_1d8, 0, (int64_t)(int32_t)a1->f0x340_32) /* likely */;
    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v4 = *(uint32_u *)&g_1423c1728 == 0;
    if ((v4 || (a1->f0x4fc_32 & 0x1000) == 0) && *(uint32_u *)&g_1423b8e00 == 0) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    if (v4) {
        v6 = 0;
    } else if ((a1->f0x4e8_32 & 0x200) == 0) {
        v6 = 0;
    } else if (v5 == 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    if ((uint32_t)sub_140969fb0(a1) == 0 || (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0)) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (v1 == NULL) {
        v8 = 0;
    } else if (a1->f0x4c0_32 != 0) {
        v8 = 0;
    } else if (v6 == 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v9 = (void *)a1->f0x338_64;
    v10 = (void *)a1->f0x328_64;
    local_1e8 = (uint64_t)v9;
    if ((int32_t)a1->f0x388_32 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(uint8_t *)(v11 + a1->f0x380_64);
        v14 = (uint64_t)v13 << 5;
        *(uint8_t *)(local_228 + v13 + 80) = 1;
        if (v13 == 0) {
            v15 = (void *)a1->f0x338_64;
            v16 = (void *)a1->f0x328_64;
            *(uint128_u *)v16 = *(uint128_u *)v15;
            *(uint128_u *)(v16 + 16) = *(uint128_u *)(v15 + 16);
        } else {
            v17 = ((int64_t)*(int32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + (uint64_t)v13 * 80 + 64) << 5) + (uint64_t)v10;
            v18 = *(uint128_u *)v17;
            v19 = *(uint128_u *)(v17 + 16);
            v20 = v14 + (uint64_t)v9;
            v21 = *(uint128_u *)v20;
            v22 = *(uint128_u *)&g_1424ff900;
            v23 = *(uint128_u *)&g_1424ff8f0;
            v24 = *(uint128_u *)&g_1424ff8e0;
            v25 = v_fmul32x4(v18, *(uint128_u *)&g_1424ff910);
            v26 = (void *)(v20 + 16);
            v27 = v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff840, *(uint128_u *)v26);
            v28 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
            v29 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
            v30 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
            v31 = v_shuffle32x4(v18, v18, 0, 0, 4, 4);
            v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 3, 2, 5, 4), v31), v22), v_fmul32x4(v30, v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 3, 4, 5), v29), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 7, 6), v28), v24));
            v33 = v_fmul32x4(v19, *(uint128_u *)v26);
            v34 = v14 + (uint64_t)v10;
            *(uint128_u *)v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 3, 2, 5, 4), v31), v22), v_fmul32x4(v21, v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 2, 3, 4, 5), v29), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 7, 6), v28), v24));
            *(uint128_u *)(v34 + 16) = ((v33 ^ v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 3, 2, 5, 4), v_shuffle32x4(v32, v32, 0, 0, 4, 4)), v22), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v25)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 3, 4, 5), v_shuffle32x4(v32, v32, 1, 1, 5, 5)), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_shuffle32x4(v32, v32, 2, 2, 6, 6)), v24)), v19)) & *(uint128_u *)&g_1424ff840) ^ v33;
        }
        if (v8 != 0) {
            sub_1408d37d0(a1, v13, 1, v7, v1, v5, local_1d8);
            v9 = (void *)local_1e8;
        }
        v35 = v12 + 1;
        v11 = v11 + 1;
        v12 = v35;
    } while (v12 < (int32_t)a1->f0x388_32);
    return;
}
