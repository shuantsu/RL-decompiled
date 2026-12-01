/* sub_1407a1560 @ 0x1407a1560
 * 957 bytes, 47 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a1598 (indirect)
 *   0x1407a15cf (indirect)
 *   0x1407a15ed (indirect)
 *   0x1407a15f7 sub_1407c2df0
 *   0x1407a1627 sub_1402d7bd0
 *   0x1407a1649 sub_140324c10
 *   0x1407a16b9 sub_14043adc0
 *   0x1407a16c5 sub_14043adc0
 *   0x1407a16d1 sub_140412b90
 *   0x1407a16dd sub_140412b90
 *   0x1407a16e9 sub_140412b90
 *   0x1407a16f5 sub_140412b90
 *   0x1407a170e (indirect)
 *   0x1407a1724 sub_1407a10a0
 *   0x1407a175f (indirect)
 *   0x1407a1778 (indirect)
 *   0x1407a17cf (indirect)
 *   0x1407a17eb (indirect)
 *   0x1407a180e sub_14043adc0
 *   0x1407a181d sub_14043adc0
 *   0x1407a182c sub_140412b90
 *   0x1407a183b sub_140412b90
 *   0x1407a184b sub_140412b90
 *   0x1407a1857 sub_140412b90
 *   0x1407a1870 (indirect)
 *   0x1407a1889 sub_1407a10a0
 *   0x1407a18bf (indirect)
 *   0x1407a18d8 (indirect)
 * structure: 22 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407a1560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1407a1560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1560_1) == 16, "");

struct s_1407a1560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1560_0) == 84, "");

struct s_1407a1560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1560_32) == 164, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a1560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1560_33) == 8, "");

struct s_1407a1560_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a1560_34) == 8, "");

// 0x1407a1560 sub_1407a1560 (957 bytes)
// likely: the result (heuristic)
struct s_1407a1560_0 *sub_1407a1560(struct s_1407a1560_0 *a1, struct s_1407a1560_1 *a2)
{
    uint32_t v1;
    void *v2, *v7, *v10, *v11, *v26;
    int32_t v3, v4, v6, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29;
    uint64_t v5, v8, v15, v23;
    struct s_1407a1560_34 *v9;
    struct s_1407a1560_32 *v24;
    struct s_1407a1560_33 *v25;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 176, (int64_t)(int32_t)a2->f0xc_32 * 176) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)a2->f0x0_64;
            sub_14043adc0(a1, v7 + 16 + v5);
            sub_14043adc0(a1, v7 + 32 + v5);
            sub_140412b90(a1, v7 + 52 + v5) /* likely */;
            sub_140412b90(a1, v7 + 76 + v5) /* likely */;
            v8 = v5 + (uint64_t)v7;
            v9 = (struct s_1407a1560_34 *)sub_140412b90(sub_140412b90(a1, v8 + 88) /* likely */, v8 + 100) /* likely */;
            VCALL(v9, 1)(v9, v8 + 112, 1) /* likely */;
            if ((int32_t)a1->f0x8_32 >= 586) {
                sub_1407a10a0(a1, v7 + 144 + v5);
            }
            if ((int32_t)a1->f0x8_32 < 588) {
                if (a1->f0x18_32 != 0) {
                    *(uint32_u *)(v8 + 160) = 0;
                }
            } else {
                v10 = v7 + 160 + v5;
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, v10, 4) /* likely */;
                } else {
                    v11 = v10 + 3;
                    v12 = 3;
                    do {
                        VCALL(a1, 1)(a1, v11, 1) /* likely */;
                        v13 = v12 - 1;
                        v11 = v11 - 1;
                        v12 = v13;
                    } while (v12 > -1);
                }
            }
            v14 = v6 + 1;
            v5 = v5 + 176;
            v6 = v14;
        } while (v6 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v15 = (uint64_t)&shadow_0[3];
            v16 = 3;
            do {
                VCALL(a1, 1)(a1, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
        sub_1407c2df0(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v18 = 0;
        do {
            v19 = a2->f0x8_32;
            v20 = a2->f0xc_32;
            v21 = v19 + 1;
            a2->f0x8_32 = v21;
            if (v21 > v20) {
                v22 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 176);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 * 176), 8) /* likely */;
                }
            }
            v24 = (struct s_1407a1560_32 *)((int64_t)v19 * 176 + a2->f0x0_64);
            if (v24 != NULL) {
                *(uint64_u *)v24 = 0;
                *(uint64_u *)((void *)v24 + 16) = 0;
                *(uint64_u *)((void *)v24 + 24) = 0;
                *(uint64_u *)((void *)v24 + 32) = 0;
                *(uint64_u *)((void *)v24 + 40) = 0;
                *(uint32_u *)((void *)v24 + 48) = 0;
                *(uint64_u *)((void *)v24 + 120) = 0;
                *(uint32_u *)((void *)v24 + 128) = 0xffffffff;
                *(uint64_u *)((void *)v24 + 136) = 0;
                *(uint64_u *)((void *)v24 + 144) = 0;
                *(uint64_u *)((void *)v24 + 152) = 0;
                *(uint16_u *)((void *)v24 + 164) = 0;
                *(uint32_u *)((void *)v24 + 168) = 0x7fffffff;
            }
            sub_14043adc0(a1, (void *)v24 + 16);
            sub_14043adc0(a1, (void *)v24 + 32);
            sub_140412b90(a1, (void *)v24 + 52) /* likely */;
            sub_140412b90(a1, (void *)v24 + 76) /* likely */;
            v25 = (struct s_1407a1560_33 *)sub_140412b90(sub_140412b90(a1, (void *)v24 + 88) /* likely */, (void *)v24 + 100) /* likely */;
            VCALL(v25, 1)(v25, (void *)v24 + 112, 1) /* likely */;
            if ((int32_t)a1->f0x8_32 >= 586) {
                sub_1407a10a0(a1, (void *)v24 + 144);
            }
            if ((int32_t)a1->f0x8_32 < 588) {
                if (a1->f0x18_32 != 0) {
                    v24->f0xa0_32 = 0;
                }
            } else if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, (void *)v24 + 160, 4) /* likely */;
            } else {
                v26 = (void *)v24 + 163;
                v27 = 3;
                do {
                    VCALL(a1, 1)(a1, v26, 1) /* likely */;
                    v28 = v27 - 1;
                    v26 = v26 - 1;
                    v27 = v28;
                } while (v27 > -1);
            }
            v29 = v18 + 1;
            v18 = v29;
        } while (v18 < *(int32_u *)shadow_0);
    }
    return a1;
}
