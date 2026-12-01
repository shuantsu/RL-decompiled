/* sub_140911780 @ 0x140911780
 * 987 bytes, 50 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409117bd sub_1402d7bd0
 *   0x1409117d8 sub_140324c10
 *   0x140911b12 sub_140919e80
 *   0x140911b20 sub_1409142e0
 *   0x140911b2c (indirect)
 *   0x140911b3a (indirect)
 *   0x140911b48 sub_140324820
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140911780(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911030_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140911780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140911780_32 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911780_0) == 84, "");

struct s_140911780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911780_32) == 28, "");

struct s_140911780_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140911780_33) == 20, "");

// 0x140911780 sub_140911780 (987 bytes)
// likely: that there is no result (heuristic)
void sub_140911780(struct s_140911780_0 *a1)
{
    struct s_140911780_32 *v1, *v34, *v35;
    int32_t v2, v7, v33;
    void *v3;
    uint64_t v4, v5, v8;
    struct s_140911780_33 *v6;
    uint16_t v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32;
    uint32_t v10, v13, v16, v19, v22, v25, v28, v31;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1->f0x50_32 != 0) {
        return;
    }
    local_28 = 0;
    local_1c = 0;
    v1 = (struct s_140911780_32 *)a1->f0x30_64;
    v2 = v1->f0x18_32;
    local_20 = v2;
    if (v2 < 1) {
        v3 = NULL;
    } else {
        v4 = sub_1402d7bd0((uint32_t)v2, 0, 40);
        local_1c = v4;
        if ((int32_t)v4 < 1) {
            v3 = NULL;
        } else {
            v3 = (void *)sub_140324c10(0, (uint32_t)(v4 * 5) << 3, 8) /* likely */;
            local_28 = (uint64_t)v3;
        }
    }
    if ((int32_t)v1->f0x18_32 >= 1) {
        v5 = 0;
        v6 = v3 + 20;
        v7 = 0;
        do {
            v8 = v1->f0x10_64 + v5;
            *(uint64_u *)((void *)v6 - 20) = *(uint64_u *)v8;
            v9 = *(uint16_u *)(v8 + 10);
            v10 = ((uint32_t)v9 & 0xffff8000) << 16;
            v11 = v9 & 0x7c00;
            if (v11 != 0) {
                if (v11 != 0x7c00) {
                    shadow_1 = (((((uint32_t)v9 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v9 & 0x3ff) << 13) | v10;
                } else {
                    shadow_1 = v10 | 0x477fe000;
                }
            } else {
                shadow_1 = v10;
            }
            v12 = *(uint16_u *)(v8 + 8);
            v13 = ((uint32_t)v12 & 0xffff8000) << 16;
            v14 = v12 & 0x7c00;
            if (v14 != 0) {
                if (v14 != 0x7c00) {
                    shadow_0 = (((((uint32_t)v12 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v12 & 0x3ff) << 13) | v13;
                } else {
                    shadow_0 = v13 | 0x477fe000;
                }
            } else {
                shadow_0 = v13;
            }
            *(uint32_u *)((void *)v6 - 12) = shadow_0;
            *(uint32_u *)((void *)v6 - 8) = shadow_1;
            v15 = *(uint16_u *)(v8 + 14);
            v16 = ((uint32_t)v15 & 0xffff8000) << 16;
            v17 = v15 & 0x7c00;
            if (v17 != 0) {
                if (v17 != 0x7c00) {
                    shadow_1 = (((((uint32_t)v15 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v15 & 0x3ff) << 13) | v16;
                } else {
                    shadow_1 = v16 | 0x477fe000;
                }
            } else {
                shadow_1 = v16;
            }
            v18 = *(uint16_u *)(v8 + 12);
            v19 = ((uint32_t)v18 & 0xffff8000) << 16;
            v20 = v18 & 0x7c00;
            if (v20 != 0) {
                if (v20 != 0x7c00) {
                    shadow_0 = (((((uint32_t)v18 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v18 & 0x3ff) << 13) | v19;
                } else {
                    shadow_0 = v19 | 0x477fe000;
                }
            } else {
                shadow_0 = v19;
            }
            *(uint32_u *)((void *)v6 - 4) = shadow_0;
            v6->f0x0_32 = shadow_1;
            v21 = *(uint16_u *)(v8 + 18);
            v22 = ((uint32_t)v21 & 0xffff8000) << 16;
            v23 = v21 & 0x7c00;
            if (v23 != 0) {
                if (v23 != 0x7c00) {
                    shadow_1 = (((((uint32_t)v21 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v21 & 0x3ff) << 13) | v22;
                } else {
                    shadow_1 = v22 | 0x477fe000;
                }
            } else {
                shadow_1 = v22;
            }
            v24 = *(uint16_u *)(v8 + 16);
            v25 = ((uint32_t)v24 & 0xffff8000) << 16;
            v26 = v24 & 0x7c00;
            if (v26 != 0) {
                if (v26 != 0x7c00) {
                    shadow_0 = (((((uint32_t)v24 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v24 & 0x3ff) << 13) | v25;
                } else {
                    shadow_0 = v25 | 0x477fe000;
                }
            } else {
                shadow_0 = v25;
            }
            v6->f0x4_32 = shadow_0;
            v6->f0x8_32 = shadow_1;
            v27 = *(uint16_u *)(v8 + 22);
            v28 = ((uint32_t)v27 & 0xffff8000) << 16;
            v29 = v27 & 0x7c00;
            if (v29 != 0) {
                if (v29 != 0x7c00) {
                    shadow_1 = (((((uint32_t)v27 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v27 & 0x3ff) << 13) | v28;
                } else {
                    shadow_1 = v28 | 0x477fe000;
                }
            } else {
                shadow_1 = v28;
            }
            v30 = *(uint16_u *)(v8 + 20);
            v31 = ((uint32_t)v30 & 0xffff8000) << 16;
            v32 = v30 & 0x7c00;
            if (v32 != 0) {
                if (v32 != 0x7c00) {
                    shadow_0 = (((((uint32_t)v30 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v30 & 0x3ff) << 13) | v31;
                } else {
                    shadow_0 = v31 | 0x477fe000;
                }
            } else {
                shadow_0 = v31;
            }
            v6->f0xc_32 = shadow_0;
            v6->f0x10_32 = shadow_1;
            v33 = v7 + 1;
            v5 = v5 + 24;
            v6 = (void *)v6 + 40;
            v7 = v33;
        } while (v7 < (int32_t)v1->f0x18_32);
    }
    a1->f0x50_32 = 1;
    sub_140919e80(a1, 0);
    sub_1409142e0(a1->f0x30_64, &local_28);
    v34 = (struct s_140911780_32 *)a1->f0x30_64;
    a1->f0x40_64 = VCALL(v34, 3)(v34) /* likely */;
    v35 = (struct s_140911780_32 *)a1->f0x30_64;
    a1->f0x48_32 = (uint32_t)VCALL(v35, 2)(v35) /* likely */;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
