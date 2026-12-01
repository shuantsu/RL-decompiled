/* sub_14072dcd0 @ 0x14072dcd0
 * 834 bytes, 50 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072dd57 sub_140324960
 *   0x14072dd7e sub_1402d7bd0
 *   0x14072dda1 sub_140324c10
 *   0x14072ddbc sub_1405cf810
 *   0x14072de02 sub_140763770
 *   0x14072de07 sub_14054d3e0
 *   0x14072de18 sub_14072fad0
 *   0x14072de20 sub_140778990
 *   0x14072de4d sub_1407670b0
 *   0x14072dead sub_1402d86e0
 *   0x14072dee5 sub_14054abe0
 *   0x14072def6 sub_1402d86e0
 *   0x14072df79 sub_14030ce40
 *   0x14072df9c sub_1405d09a0
 *   0x14072dfa9 sub_1417096b8
 *   0x14072dfc1 sub_1402d7bd0
 *   0x14072dfe4 sub_140324c10
 *   0x14072dff4 sub_140324820
 * structure: 22 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14072dcd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072dcd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14072dcd0_32 * */
    uint8_t _pad_0xe0[8];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dcd0_0) == 236, "");

struct s_14072dcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1260];
    uint32_t f0x4ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dcd0_32) == 1264, "");

struct s_1405cf810_1; /* likely: accessed elsewhere (types.h) */

struct s_1405cf810_0; /* likely: accessed elsewhere (types.h) */

struct s_14072dcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dcd0_33) == 236, "");

struct s_14072dcd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[928];
    uint32_t f0x4ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dcd0_34) == 1264, "");

struct s_14072dcd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dcd0_35) == 236, "");

struct s_1407670b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14072dcd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dcd0_36) == 28, "");

struct s_14072dcd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072dcd0_37) == 76, "");

struct s_1405d09a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14072dcd0 sub_14072dcd0 (834 bytes)
// likely: that there is no result (heuristic)
void sub_14072dcd0(struct s_14072dcd0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v22;
    uint32_t v6, v8, v25, v27;
    uint64_t v7, v14, v17, v32;
    int32_t v9, v12, v13, v15, v18, v20, v23, v26, v28, v29;
    struct s_1405cf810_1 *v10;
    struct s_1405cf810_0 *v11;
    struct s_14072dcd0_33 *v16;
    struct s_1407670b0_0 *v19;
    struct s_14072dcd0_34 *v21;
    struct s_14072dcd0_37 *v24;
    int64_t v30;
    struct s_1405d09a0_0 *v31;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    shadow_2 = (uint64_t)&a1->f0xd8_64;
    if (*(uint32_u *)(a1->f0xd8_64 + 1260) == 0) {
        return;
    }
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    v1 = (void *)a1 + 224;
    shadow_1 = (uint64_t)v1;
    if ((int32_t)a1->f0xe8_32 < 1) {
        v2 = (void *)a1 + 216;
        v3 = (void *)a1 + 232;
        v4 = (void *)a1 + 216;
        v5 = NULL;
        v6 = 0;
    } else {
        v7 = 0;
        v8 = *(uint32_u *)&local_80[4];
        v5 = NULL;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v7 + *(uint64_u *)v1);
            if (v10 == NULL) goto continue_b11;
            v11 = (struct s_1405cf810_0 *)sub_140324960(16, 8) /* likely */;
            v12 = *(uint32_u *)local_80;
            v13 = v12 + 1;
            *(uint32_u *)local_80 = v13;
            if (v13 > (int32_t)v8) {
                v14 = sub_1402d7bd0((uint32_t)v13, v8, 8);
                v8 = v14;
                *(uint32_u *)&local_80[4] = v14;
                if (v5 != NULL || (int32_t)v14 >= 1) {
                    v5 = (void *)sub_140324c10(v5, (uint32_t)(v14 << 3), 8) /* likely */;
                    local_88 = (uint64_t)v5;
                }
            }
            *(ptr_u *)(v5 + ((int64_t)v12 << 3)) = v11;
            if (v11 != NULL) {
                sub_1405cf810(v11, v10);
            }
            v1 = (void *)shadow_1;
        continue_b11:
            v15 = v9 + 1;
            v16 = (struct s_14072dcd0_33 *)shadow_0;
            v7 = v7 + 8;
            v9 = v15;
        } while (v9 < (int32_t)v16->f0xe8_32);
        v2 = (void *)shadow_2;
        v3 = (void *)v16 + 232;
        v4 = (void *)v16 + 216;
        v6 = *(uint32_u *)&local_80[4];
    }
    sub_140763770(*(uint64_u *)v2);
    sub_14054d3e0();
    sub_14072fad0(*(uint64_u *)v2 + 288, 0);
    sub_140778990(*(uint64_u *)v2);
    if (*(int32_u *)(shadow_0 + 232) >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + *(uint64_u *)v1);
            if (v19 != NULL) {
                sub_1407670b0(v19);
            }
            v20 = v18 + 1;
            v17 = v17 + 8;
            v18 = v20;
        } while (v18 < *(int32_u *)v3);
        v4 = (void *)(shadow_0 + 216);
    }
    *(uint32_u *)(*(uint64_u *)v4 + 1260) = 0;
    v21 = *(ptr_u *)v4;
    v22 = (void *)v21 + 288;
    local_78 = (uint64_t)v22;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)v21 + 304;
    local_60 = 0xffffffff;
    *(uint64_u *)local_5c = 0;
    if (v21->f0x148_32 == 0) {
        v23 = 0;
    } else {
        sub_1402d86e0(&local_70);
        v23 = *(uint32_u *)local_5c;
    }
    local_50 = (uint64_t)v22;
    local_48 = (uint64_t)v22;
    *(uint64_u *)local_40 = 0;
    for (;;) {
        if (v23 < 0 || v23 >= *(int32_u *)(local_68 + 24)) break;
        sub_14054abe0(*(uint64_u *)(*(uint64_u *)local_78 + (int64_t)v23 * 24 + 8));
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v23 = *(uint32_u *)local_5c;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v24 = (struct s_14072dcd0_37 *)local_48;
        v25 = v24->f0x8_32 - v24->f0x34_32;
        if (v25 < 4) {
            v26 = 1;
        } else {
            v27 = v25 >> 1;
            v26 = (uint32_t)1 << ((uint8_t)((32 - clz32(v27 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v27 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v25 >= 1) {
            v28 = v24->f0x48_32;
            if (v28 != 0) {
                if (v28 >= v26 && v28 <= v26) goto L_b35;
            }
            v24->f0x48_32 = v26;
            sub_14030ce40(v24);
        }
    }
L_b35:
    v29 = *(uint32_u *)local_80;
    if (v29 >= 1) {
        v30 = 0;
        do {
            v31 = *(ptr_u *)(v5 + (v30 << 3));
            if (v31 != NULL) {
                sub_1405d09a0(v31);
                sub_14038f780();
            }
            v30 = v30 + 1;
        } while (v30 < v29);
    }
    v32 = sub_1402d7bd0(0, v6, 8);
    if ((uint32_t)v32 != v6 && (v5 != NULL || (int32_t)v32 >= 1)) {
        v5 = (void *)sub_140324c10(v5, (uint32_t)(v32 << 3), 8) /* likely */;
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
