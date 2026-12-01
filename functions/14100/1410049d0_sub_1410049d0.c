/* sub_1410049d0 @ 0x1410049d0
 * 809 bytes, 46 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141004b11 sub_140fbdf00
 *   0x141004b7b sub_1410034f0
 *   0x141004b9d (indirect)
 *   0x141004c7d sub_140fbdf00
 * structure: 26 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c420 g_141f1c420 read|addr|indexed 4
 *   0x142517b90 g_142517b90 read 4
 * interface:
 *   signature: void sub_1410049d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_1410049d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[60];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410049d0_0) == 205, "");

struct s_1410049d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[3];
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410049d0_1) == 164, "");

struct s_1410049d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410049d0_32) == 16, "");

struct s_1410049d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410049d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410049d0_33) == 16, "");

struct s_1410049d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410049d0_34 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1410049d0_35 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410049d0_34) == 68, "");

struct s_1410049d0_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410049d0_35) == 8, "");

struct s_1410049d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410049d0_36) == 16, "");

// 0x1410049d0 sub_1410049d0 (809 bytes)
// likely: that there is no result (heuristic)
void sub_1410049d0(struct s_1410049d0_0 *a1, struct s_1410049d0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v6, *v8, *v20, *v26;
    uint32_t v2, v10, v14, v19, v24;
    uint8_t v3, v9, v22;
    uint64_t v7, v17, v23;
    struct s_1410049d0_33 *v11;
    struct s_1410049d0_34 *v12;
    struct s_1410049d0_35 *v13;
    uint16_t v15;
    bool v16;
    float v18, v25;
    struct s_1410049d0_36 *v21;
    struct s_1410049d0_32 *v27;
    uint32_t local_88;
    uint8_t local_84;
    uint8_t local_83;
    uint32_t local_80;
    uint8_t local_78[4];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (void *)a1->f0x88_64;
    v2 = a1->f0x20_32;
    v3 = (a1->f0xcc_8 >> 6) & 1;
    local_88 = 0;
    local_84 = 1;
    local_83 = v3;
    local_80 = v2;
    if (v1 == NULL) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v4 = v1 + 1;
        v5 = v1 + (((uint64_t)*(uint8_t *)v1 + 4) & 0xfffffffc);
    }
    for (;;) {
        v6 = (void *)a1->f0x88_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = (uint64_t)*(uint8_t *)v6 + 1 + (uint64_t)v6;
        }
        if ((uint64_t)v4 == v7) {
            v8 = (void *)shadow_2;
            if (a1->f0x48_32 == 0) {
                v9 = v3;
                v10 = v2;
            } else {
                sub_1410034f0(v8, (void *)a1 + 64, &local_88, a2);
                v9 = local_83;
                v10 = local_80;
            }
            if (a1->f0x30_8 == 0) {
                return;
            }
            v11 = (struct s_1410049d0_33 *)VCALL(&a1->f0x28_64, 19)((void *)a1 + 40) /* likely */;
            if (v11 == NULL) {
                return;
            }
            v12 = (struct s_1410049d0_34 *)v11->f0x8_64;
            if (v12 == NULL) {
                return;
            }
            do {
                v13 = (struct s_1410049d0_35 *)v12->f0x30_64;
                v14 = v12->f0x40_32;
                if ((uint64_t)v13 == ((uint64_t)v12->f0x38_32 << 4) + (uint64_t)v13) goto continue_b44;
                do {
                    v15 = v13->f0x0_16;
                    if (v15 > 55) goto continue_b43;
                    v16 = v15 > 30;
                    if (v16) goto continue_b43;
                    v17 = (uint64_t)1 << ((uint8_t)v15 & 0x3f);
                    if ((a2->f0x90_64 & v17) == 0) goto continue_b43;
                    v18 = v13->f0x4_f32;
                    if (v16) goto continue_b43;
                    v19 = *(uint32_u *)(g_141f1c420 + ((uint64_t)v15 << 2));
                    if (v19 == 26) goto continue_b43;
                    if (*(uint32_u *)&g_142517b90 != 1 || (a2->f0x98_64 & v17) == 0) {
                        v20 = (void *)a2 + ((uint64_t)v19 << 2);
                        *(float_u *)v20 = v18 + *(float_u *)v20;
                    } else {
                        if (!f32_lessgreater(v18, 0.0f)) goto continue_b43;
                        *(uint32_u *)local_78 = 0;
                        *(uint8_t *)local_78 = v15;
                        *(uint8_t *)&local_78[1] = 3;
                        *(uint8_t *)&local_78[2] = v9;
                        local_68 = *(uint32_u *)local_78;
                        shadow_0 = 0;
                        local_64 = v14;
                        local_60 = v10;
                        v21 = (struct s_1410049d0_36 *)sub_140fbdf00((void *)a2 + 104, &local_68, &shadow_0);
                        if (v21 != NULL) {
                            if (shadow_0 == 0) {
                                v21->f0xc_32 = 0;
                            }
                            v21->f0xc_f32 = v18 + v21->f0xc_f32;
                        }
                        a2->f0xa3_8 = a2->f0xa3_8 | 4;
                    }
                continue_b43:
                    v13 = (void *)v13 + 16;
                } while ((uint64_t)v13 != ((uint64_t)v12->f0x38_32 << 4) + v12->f0x30_64);
            continue_b44:
                v12 = (struct s_1410049d0_34 *)v12->f0x10_64;
            } while (v12 != NULL);
            return;
        }
        v22 = *(uint8_t *)v4;
        if (v22 <= 30) {
            v23 = (uint64_t)1 << (v22 & 0x3f);
            if ((a2->f0x90_64 & v23) != 0) {
                v24 = *(uint32_u *)(g_141f1c420 + ((uint64_t)v22 << 2));
                v25 = *(float_u *)v5;
                if (v24 != 26) {
                    if (*(uint32_u *)&g_142517b90 != 1 || (a2->f0x98_64 & v23) == 0) {
                        v26 = (void *)a2 + ((uint64_t)v24 << 2);
                        *(float_u *)v26 = v25 + *(float_u *)v26;
                    } else if (f32_lessgreater(v25, 0.0f)) {
                        *(uint32_u *)local_78 = 0;
                        *(uint8_t *)local_78 = v22;
                        *(uint8_t *)&local_78[1] = 1;
                        *(uint8_t *)&local_78[2] = v3;
                        local_68 = *(uint32_u *)local_78;
                        shadow_0 = 0;
                        local_64 = 0;
                        local_60 = v2;
                        v27 = (struct s_1410049d0_32 *)sub_140fbdf00((void *)a2 + 104, &local_68, &shadow_0);
                        if (v27 != NULL) {
                            if (shadow_0 == 0) {
                                v27->f0xc_32 = 0;
                            }
                            v27->f0xc_f32 = v25 + v27->f0xc_f32;
                        }
                        a2->f0xa3_8 = a2->f0xa3_8 | 4;
                        v4 = v4 + 1;
                        v5 = v5 + 4;
                        continue;
                    }
                }
            }
        }
        v4 = v4 + 1;
        v5 = v5 + 4;
    }
}
