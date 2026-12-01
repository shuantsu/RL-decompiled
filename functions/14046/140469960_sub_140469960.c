/* sub_140469960 @ 0x140469960
 * 661 bytes, 38 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404699bf (indirect)
 *   0x1404699d5 (indirect)
 *   0x1404699e0 sub_14038f7b0
 *   0x1404699f2 sub_1404698b0
 *   0x140469a1f (indirect)
 *   0x140469a38 (indirect)
 *   0x140469a4b (indirect)
 *   0x140469a6f (indirect)
 *   0x140469a90 (indirect)
 *   0x140469ac2 sub_1403a6150
 *   0x140469adc sub_1403c4d50
 *   0x140469af8 sub_140324820
 *   0x140469b29 sub_140324820
 *   0x140469b4f (indirect)
 *   0x140469b6b (indirect)
 *   0x140469b76 sub_14038f7b0
 *   0x140469b82 sub_1404698b0
 *   0x140469baf (indirect)
 *   0x140469bc8 (indirect)
 *   0x140469bdb sub_140324820
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140469960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140469960_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469960_1) == 24, "");

struct s_140469960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469960_0) == 84, "");

struct s_140469960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469960_32) == 8, "");

struct s_140469960_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469960_33) == 16, "");

// 0x140469960 sub_140469960 (661 bytes)
// likely: the result (heuristic)
struct s_140469960_0 *sub_140469960(struct s_140469960_0 *a1, struct s_140469960_1 *a2)
{
    struct s_140469960_33 *v1;
    uint64_t v2, v3, v13, v19;
    void *v4, *v7, *v10, *v16;
    int32_t v5, v6, v8, v9, v11, v12, v14, v15, v17, v18;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[3]; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_3[8]; // in the caller's frame: entry sp + 27

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if (a1->f0x18_32 == 0) {
        v1 = (struct s_140469960_33 *)sub_1403c4d50((void *)a2 + 4, &local_38);
        if ((void *)&local_48 != v1) {
            v2 = local_48;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            local_48 = v1->f0x0_64;
            v1->f0x0_64 = 0;
            *(uint32_u *)local_40 = v1->f0x8_32;
            *(uint32_u *)&local_40[4] = v1->f0xc_32;
            v1->f0x8_64 = 0;
        }
        local_30 = 0;
        v3 = local_38;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, a2, 4) /* likely */;
        } else {
            v4 = (void *)a2 + 3;
            v5 = 3;
            do {
                VCALL(a1, 1)(a1, v4, 1) /* likely */;
                v6 = v5 - 1;
                v4 = v4 - 1;
                v5 = v6;
            } while (v5 > -1);
        }
        sub_14038f7b0(a1, &local_48);
        sub_1404698b0(a1, (void *)a2 + 12);
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 20, 4) /* likely */;
        } else {
            v7 = (void *)a2 + 23;
            v8 = 3;
            do {
                VCALL(a1, 1)(a1, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
    } else {
        *(uint128_u *)a2 = 0;
        a2->f0x10_64 = 0;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, a2, 4) /* likely */;
        } else {
            v10 = (void *)a2 + 3;
            v11 = 3;
            do {
                VCALL(a1, 1)(a1, v10, 1) /* likely */;
                v12 = v11 - 1;
                v10 = v10 - 1;
                v11 = v12;
            } while (v11 > -1);
        }
        sub_14038f7b0(a1, &local_48);
        if ((int32_t)a1->f0x8_32 < 7) {
            VCALL(a1, 1)(a1, shadow_0, 1) /* likely */;
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, shadow_2, 4) /* likely */;
            } else {
                v13 = (uint64_t)shadow_2_3;
                v14 = 3;
                do {
                    VCALL(a1, 1)(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            a2->f0xc_8 = 1;
            a2->f0x10_32 = 0;
            a2->f0x14_32 = 0xffffffff;
        } else {
            sub_1404698b0(a1, (void *)a2 + 12);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, (void *)a2 + 20, 4) /* likely */;
            } else {
                v16 = (void *)a2 + 23;
                v17 = 3;
                do {
                    VCALL(a1, 1)(a1, v16, 1) /* likely */;
                    v18 = v17 - 1;
                    v16 = v16 - 1;
                    v17 = v18;
                } while (v17 > -1);
            }
        }
        a2->f0x4_64 = *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 1);
    }
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return a1;
}
