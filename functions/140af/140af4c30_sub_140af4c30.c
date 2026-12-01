/* sub_140af4c30 @ 0x140af4c30
 * 609 bytes, 32 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af4caa sub_140afb630
 *   0x140af4cdf sub_140afad50
 *   0x140af4dab sub_140afb630
 *   0x140af4dd1 sub_1402d7bd0
 *   0x140af4df2 sub_140324c10
 *   0x140af4e26 sub_140af6920
 *   0x140af4e56 sub_140b086b0
 * structure: 16 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140af4c30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140af4c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_140af4c30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_0) == 64, "");

struct s_140af4c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140afb630_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_32) == 208, "");

struct s_140afb630_0; /* likely: accessed elsewhere (types.h) */

struct s_140af4c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_33) == 28, "");

struct s_140af4c30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_34) == 16, "");

struct s_140af4c30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140af4c30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_35) == 208, "");

struct s_140af4c30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_36) == 180, "");

struct s_140af4c30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_37) == 88, "");

struct s_140af4c30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_38) == 88, "");

struct s_140af4c30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_39) == 88, "");

struct s_140af4c30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_40) == 88, "");

struct s_140af4c30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_41) == 88, "");

struct s_140af4c30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b086b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4c30_42) == 208, "");

struct s_140b086b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140af4c30 sub_140af4c30 (609 bytes)
// likely: that there is no result (heuristic)
void sub_140af4c30(struct s_140af4c30_0 *a1, uint32_t a2)
{
    int32_t v1, v8, v10, v20, v21, v22, v25, v29, v30;
    uint32_t v2;
    void *v3, *v6, *v12, *v16, *v17;
    uint64_t v4, v7, v15, v18, v19, v23, v24, v27, v28;
    struct s_140af4c30_34 *v5;
    struct s_140af4c30_36 *v9;
    float v11, v14;
    int64_t v13;
    struct s_140af4c30_33 *v26;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1423b8e00 == 1 && *(uint32_u *)&g_1423c1728 == 0) {
        return;
    }
    if (a1->f0x8_32 != 0) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 < 1) {
        *(ptr_u *)shadow_2 = (void *)a1 + 32;
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x18_64;
        v2 = 0;
        v4 = v1;
        do {
            v2 = v2 + (uint32_t)sub_140afb630(*(uint64_u *)(*(uint64_u *)v3 + 200));
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        *(ptr_u *)shadow_2 = (void *)a1 + 32;
    }
    if (v2 <= a2) {
        return;
    }
    v5 = (struct s_140af4c30_34 *)sub_140afad50(a1->f0x38_64, (uint32_t)v1);
    if ((int32_t)a1->f0x20_32 >= 1) {
        v6 = *(ptr_u *)shadow_2;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(*(uint64_u *)(v7 + a1->f0x18_64) + 200);
            v10 = v9->f0xb0_32;
            if (v10 < 4) {
                if (v10 < 1) {
                    v11 = 0.0f;
                    goto L_b20;
                }
                v12 = (void *)v9->f0xa8_64;
                v13 = 0;
                v14 = 0.0f;
            } else {
                v12 = (void *)v9->f0xa8_64;
                v15 = ((uint64_t)((int64_t)v10 - 4) >> 2) + 1;
                v13 = v15 << 2;
                v16 = v12 + 16;
                v14 = 0.0f;
                do {
                    v11 = v14 + *(float_u *)*(uint64_u *)(*(uint64_u *)(v16 - 16) + 80) + *(float_u *)*(uint64_u *)(*(uint64_u *)(v16 - 8) + 80) + *(float_u *)*(uint64_u *)(*(uint64_u *)v16 + 80) + *(float_u *)*(uint64_u *)(*(uint64_u *)(v16 + 8) + 80);
                    v14 = v11;
                    v16 = v16 + 32;
                    v15 = v15 - 1;
                } while (v15 != 0);
                if (v13 >= v10) goto L_b20;
            }
            v17 = v12 + (v13 << 3);
            v18 = v10 - v13;
            do {
                v11 = v14 + *(float_u *)*(uint64_u *)(*(uint64_u *)v17 + 80);
                v17 = v17 + 8;
                v14 = v11;
                v18 = v18 - 1;
            } while (v18 != 0);
        L_b20:
            v19 = sub_140afb630(v9);
            v20 = v5->f0x8_32;
            v21 = v5->f0xc_32;
            *(float_u *)&shadow_2[4] = v11;
            *(uint32_u *)shadow_2 = v19;
            v22 = v20 + 1;
            v5->f0x8_32 = v22;
            if (v22 <= v21) goto continue_b24;
            v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
            v5->f0xc_32 = v23;
            v24 = v5->f0x0_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                v5->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
            }
        continue_b24:
            v25 = v8 + 1;
            *(uint64_u *)(v5->f0x0_64 + ((int64_t)v20 << 3)) = *(uint64_u *)shadow_2;
            v7 = v7 + 8;
            v8 = v25;
        } while (v8 < *(int32_u *)v6);
    }
    v26 = (struct s_140af4c30_33 *)a1->f0x38_64;
    sub_140af6920(v26, v2 - a2);
    if ((int32_t)v26->f0x18_32 >= 1) {
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do {
            sub_140b086b0(*(uint64_u *)(*(uint64_u *)(v27 + a1->f0x18_64) + 200), *(uint32_u *)(v26->f0x10_64 + v28));
            v30 = v29 + 1;
            v27 = v27 + 8;
            v28 = v28 + 4;
            v29 = v30;
        } while (v29 < (int32_t)v26->f0x18_32);
    }
    return;
}
