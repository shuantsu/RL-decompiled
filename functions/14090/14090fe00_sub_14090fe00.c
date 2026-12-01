/* sub_14090fe00 @ 0x14090fe00
 * 981 bytes, 33 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090fe6a sub_140324c10
 *   0x14090fe8b sub_1402d7bd0
 *   0x14090feaa sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff9f0 g_1424ff9f0 read 16
 *   0x1424ffa00 g_1424ffa00 read 16
 *   0x1424ffa10 g_1424ffa10 read 16
 *   0x1424ffa20 g_1424ffa20 read 16
 *   0x1424ffa30 g_1424ffa30 read 16
 * interface:
 *   signature: void sub_14090fe00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14090fe00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14090fe00_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[96];
    uint64_t f0x390_64; /* struct s_14090fe00_33 * */
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090fe00_1) == 932, "");

struct s_14090fe00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090fe00_0) == 16, "");

struct s_14090fe00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[92];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090fe00_32) == 340, "");

struct s_14090fe00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090fe00_33) == 820, "");

struct s_14090fe00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090fe00_34) == 12, "");

// 0x14090fe00 sub_14090fe00 (981 bytes)
// likely: that there is no result (heuristic)
void sub_14090fe00(struct s_14090fe00_0 *a1, struct s_14090fe00_1 *a2, int32_t a3, uint64_t a4)
{
    struct s_14090fe00_32 *v1;
    struct s_14090fe00_33 *v2;
    int32_t v3, v6, v7, v8, v14, v19, v39;
    uint64_t v4, v5, v9, v12, v13, v16, v17, v18, v20, v26, v38;
    uint32_t v10;
    struct s_14090fe00_34 *v11;
    uint16_t v15;
    uint128_t v21, v22, v23, v24, v25, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v29;
    uint8_t local_118[32];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;

    v1 = (struct s_14090fe00_32 *)a2->f0x280_64;
    v2 = (struct s_14090fe00_33 *)a2->f0x390_64;
    v3 = v1->f0x150_32;
    v4 = *(uint64_u *)(v1->f0x130_64 + ((int64_t)a3 << 3));
    if (a1->f0x8_32 != (uint32_t)v3) {
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != (uint32_t)v3) {
            a1->f0xc_32 = v3;
            v5 = a1->f0x0_64;
            if (v5 != 0 || v3 >= 1) {
                a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v3 << 5), 8) /* likely */;
            }
        }
        v6 = a1->f0x8_32 + v1->f0x150_32;
        v7 = a1->f0xc_32;
        a1->f0x8_32 = v6;
        if (v6 > v7) {
            v8 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 32);
            a1->f0xc_32 = v8;
            v9 = a1->f0x0_64;
            if (v9 != 0 || v8 >= 1) {
                a1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 5), 8) /* likely */;
            }
        }
    }
    if (v2 == NULL) {
        v10 = 0;
    } else if (a2->f0x3a0_32 != v1->f0xd0_32) {
        v10 = 0;
    } else {
        v10 = 1;
    }
    v11 = (struct s_14090fe00_34 *)(v4 + 32);
    local_f0 = a4;
    local_f8 = (uint64_t)v11;
    local_e8 = 0;
    if (v4 == -32) {
        return;
    }
    v12 = 0;
    do {
        if ((int32_t)v11->f0x8_32 < 1) goto continue_b29;
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(uint16_u *)(v13 + v11->f0x0_64);
            if (v15 >= (int32_t)v1->f0x150_32) {
                v16 = ((uint64_t)v15 << 5) + a1->f0x0_64;
                *(uint128_u *)v16 = *(uint128_u *)&g_1424fa1f0;
                *(uint128_u *)(v16 + 16) = *(uint128_u *)&g_1424fa200;
            } else {
                if (v10 == 0) {
                    v17 = (uint64_t)v15 << 5;
                    v18 = a2->f0x328_64 + v17;
                } else {
                    v19 = *(uint32_u *)(a2->f0x398_64 + ((uint64_t)v15 << 2));
                    if (v19 < 0 || v19 >= (int32_t)v2->f0x330_32) {
                        v18 = 0;
                    } else {
                        v18 = ((int64_t)v19 << 5) + v2->f0x328_64;
                    }
                    v17 = (uint64_t)v15 << 5;
                }
                if (v18 == 0) {
                    v20 = a1->f0x0_64 + v17;
                    *(uint128_u *)v20 = *(uint128_u *)&g_1424fa1f0;
                    *(uint128_u *)(v20 + 16) = *(uint128_u *)&g_1424fa200;
                } else {
                    v21 = *(uint128_u *)v18;
                    v22 = *(uint128_u *)(v18 + 16);
                    v23 = *(uint128_u *)&g_1424ffa20;
                    v24 = *(uint128_u *)&g_1424ffa10;
                    v25 = v_fmul32x4(v21, *(uint128_u *)&g_1424ffa30);
                    v26 = v1->f0x148_64 + v17;
                    v27 = *(uint128_u *)v26;
                    v28 = *(uint128_u *)&g_1424ffa00;
                    v29 = (void *)(v26 + 16);
                    v30 = v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff9f0, *(uint128_u *)v29);
                    v31 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
                    v32 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
                    v33 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
                    v34 = v_shuffle32x4(v21, v21, 0, 0, 4, 4);
                    v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 3, 2, 5, 4), v34), v23), v_fmul32x4(v33, v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 2, 3, 4, 5), v32), v24)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 6), v31), v28));
                    v36 = v_fmul32x4(v22, *(uint128_u *)v29);
                    v37 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 3, 2, 5, 4), v_shuffle32x4(v35, v35, 0, 0, 4, 4)), v23), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v25)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 3, 4, 5), v_shuffle32x4(v35, v35, 1, 1, 5, 5)), v24)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_shuffle32x4(v35, v35, 2, 2, 6, 6)), v28)), v22) ^ v36) & *(uint128_u *)&g_1424ff9f0) ^ v36;
                    v38 = a1->f0x0_64 + v17;
                    *(uint128_u *)v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 3, 2, 5, 4), v34), v23), v_fmul32x4(v33, v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 3, 4, 5), v32), v24)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 7, 6), v31), v28));
                    *(uint128_u *)(v38 + 16) = v37;
                }
            }
            v39 = v14 + 1;
            v13 = v13 + 2;
            v14 = v39;
        } while (v14 < (int32_t)v11->f0x8_32);
    continue_b29:
        v11 = *(ptr_u *)(local_118 + (v12 << 3) + 40);
        v12 = v12 + 1;
    } while (v11 != NULL);
    return;
}
