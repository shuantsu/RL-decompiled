/* sub_14060f550 @ 0x14060f550
 * 880 bytes, 43 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060f5ac (indirect)
 *   0x14060f640 (indirect)
 *   0x14060f652 sub_140613c00
 *   0x14060f667 sub_14060e3b0
 *   0x14060f67d (indirect)
 *   0x14060f749 sub_1405826c0
 *   0x14060f76e sub_1402fff30
 *   0x14060f77f sub_1403ada40
 *   0x14060f7b0 sub_1403b9410
 *   0x14060f812 sub_14047d910
 *   0x14060f823 sub_1405d8340
 *   0x14060f83f sub_1402d7bd0
 *   0x14060f861 sub_140324c10
 *   0x14060f884 sub_1405d8340
 *   0x14060f894 (indirect)
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_14060f550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14060f550_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[120];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_2) == 249, "");

struct s_14060f550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[52];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_0) == 264, "");

struct s_14060f550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
    uint8_t _pad_0x451[775];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_32) == 1888, "");

struct s_14060f550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_33) == 321, "");

struct s_14060f550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_34) == 12, "");

struct s_14060f550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_35) == 1888, "");

struct s_14060f550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_36) == 1888, "");

struct s_14060f550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_37) == 340, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14060f550_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct s_14060f550_0 * */
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060f550_38) == 208, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

// 0x14060f550 sub_14060f550 (880 bytes)
// likely: the result (heuristic)
void *sub_14060f550(struct s_14060f550_0 *a1, uint64_t a2, struct s_14060f550_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_14060f550_32 *v1;
    void *v2, *v8, *v9, *v16;
    struct s_14060f550_33 *v3;
    int32_t v4, v12, v28, v29, v30;
    bool v5;
    struct s_14060f550_34 *v6;
    struct s_14060f550_35 *v7;
    struct s_14060f550_37 *v10;
    float v11, v13, v14, v15, v18, v19, v20;
    int64_t v17;
    uint32_t v21, v25, v26, v27;
    struct s_1403b9410_0 *v22;
    struct s_1403b9410_1 *v23;
    struct s_14060f550_38 *v24;
    uint64_t v31, v32;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x450_8 & 0x20) == 0) {
        return NULL;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_14060f550_33 *)VCALL(v2, 85)(v2) /* likely */;
    if (v3 == NULL) {
        return NULL;
    }
    if ((v3->f0x140_8 & 2) == 0) {
        return NULL;
    }
    v4 = a1->f0x100_32;
    if (v4 != 0 && (int32_t)a1->f0x104_32 >= v4) {
        return NULL;
    }
    v5 = a3 == NULL;
    if (!v5 && ((a3->f0xf8_8 & 0x10) != 0 || (a3->f0x10_64 & 0x2000000000000000) != 0)) {
        return NULL;
    }
    v6 = (struct s_14060f550_34 *)a6;
    if (v6 != NULL) {
        v7 = *(ptr_u *)&g_1424fb810;
        if (v7 != NULL) {
            v8 = (void *)v7->f0x758_64;
            if (v8 != NULL) {
                if (VCALL(v8, 85)(v8) /* likely */ != 0) {
                    if (!(as_f32((uint32_t)sub_140613c00(a1)) > 1.0f)) {
                        sub_14060e3b0(a1);
                        v9 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
                        v10 = (struct s_14060f550_37 *)VCALL(v9, 85)(v9) /* likely */;
                        v11 = a1->f0xc8_f32;
                        local_80 = v6->f0x8_32;
                        *(uint64_u *)local_88 = v6->f0x0_64;
                        if (!(v11 >= 1048576.0f)) {
                            v12 = v10->f0x150_32;
                            if (v12 >= 1) {
                                v13 = as_f32(local_80);
                                v14 = *(float_u *)&local_88[4];
                                v15 = *(float_u *)local_88;
                                v16 = (void *)(v10->f0x148_64 + 16);
                                v17 = 0;
                                do {
                                    v18 = *(float_u *)(v16 - 8) - v15;
                                    v19 = *(float_u *)(v16 - 4) - v14;
                                    v20 = *(float_u *)v16 - v13;
                                    if (v11 * v11 > v19 * v19 + v18 * v18 + v20 * v20) {
                                        v21 = 1;
                                        goto L_b23;
                                    }
                                    v17 = v17 + 1;
                                    v16 = v16 + 72;
                                } while (v17 < v12);
                            }
                            v21 = 0;
                        L_b23:;
                        } else {
                            v21 = 1;
                        }
                        if (v21 == 0) {
                            return NULL;
                        }
                    }
                }
            }
        }
    }
    shadow_0 = 0;
    v22 = (struct s_1403b9410_0 *)sub_1405826c0();
    if (v5) {
        v23 = (struct s_1403b9410_1 *)sub_1403ada40();
        v24 = (struct s_14060f550_38 *)sub_1403b9410(v22, v23, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    } else {
        v24 = (struct s_14060f550_38 *)sub_1402fff30(v22, a3, 0, 0, 0, 0, 0);
    }
    v24->f0xa0_64 = (uint64_t)a1;
    v25 = v24->f0xc0_32;
    v24->f0xcc_32 = v24->f0xcc_32 & 0xfffffffb;
    v26 = ((a3 != NULL) | (v25 & 0xfffffffe)) & 0xfffffffd;
    v27 = (((a4 << 2) ^ v26) & 4) ^ v26;
    v24->f0xc0_32 = (((a5 << 3) ^ v27) & 8) ^ v27;
    if (v5) {
        sub_1405d8340(v24, a2, 0, &g_1422b4bf0) /* likely */;
    } else {
        sub_1405d8340(v24, a2, a3, sub_14047d910(a3, local_78)) /* likely */;
        v28 = a3->f0x78_32;
        v29 = a3->f0x7c_32;
        v30 = v28 + 1;
        a3->f0x78_32 = v30;
        if (v30 > v29) {
            v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 8);
            a3->f0x7c_32 = v31;
            v32 = a3->f0x70_64;
            if (v32 != 0 || (int32_t)v31 >= 1) {
                a3->f0x70_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x70_64 + ((int64_t)v28 << 3)) = v24;
    }
    if (a4 == 0) {
        return (void *)v24;
    }
    VCALL(v24, 92)(v24) /* likely */;
    return (void *)v24;
}
