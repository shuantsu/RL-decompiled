/* sub_1402e40c0 @ 0x1402e40c0
 * 696 bytes, 32 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e40f0 (indirect)
 *   0x1402e411f (indirect)
 *   0x1402e4150 (indirect)
 *   0x1402e416d (indirect)
 *   0x1402e4176 sub_1402ebb90
 *   0x1402e41c8 sub_1402d7bd0
 *   0x1402e41e5 sub_140324c10
 *   0x1402e41f5 sub_1402d58b0
 *   0x1402e427f sub_14038f7b0
 *   0x1402e428b sub_1402e3820
 *   0x1402e42e0 (indirect)
 *   0x1402e42fd (indirect)
 *   0x1402e432c sub_1402d86e0
 *   0x1402e435d sub_14038f7b0
 *   0x1402e4369 sub_1402e3820
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402e40c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1402e40c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e40c0_1) == 56, "");

struct s_1402e40c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e40c0_0) == 84, "");

struct s_14038f7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1402e40c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e40c0_32) == 28, "");

// 0x1402e40c0 sub_1402e40c0 (696 bytes)
// likely: the result (heuristic)
struct s_1402e40c0_0 *sub_1402e40c0(struct s_1402e40c0_0 *a1, struct s_1402e40c0_1 *a2)
{
    uint64_t v1, v6, v16, v17, v19, v21;
    int32_t v2, v3, v4, v7, v8, v11, v13, v14, v15, v20, v23;
    void *v5, *v9, *v22;
    uint32_t v10, v12;
    struct s_14038f7b0_1 *v18;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 104, (int64_t)(int32_t)a2->f0xc_32 * 104) /* likely */;
    VCALL(a1, 6)(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_0[3];
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        local_68 = (uint64_t)a2;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)a2 + 16;
        local_50 = 0xffffffff;
        *(uint64_u *)local_4c = 0;
        if (a2->f0x28_32 == 0) {
            v4 = 0;
        L_b29:
            if (v4 < 0 || v4 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v5 = (void *)((int64_t)v4 * 104 + *(uint64_u *)local_68);
            sub_1402e3820(sub_14038f7b0(a1, v5), v5 + 16);
            local_50 = local_50 & ~local_5c;
        }
        sub_1402d86e0(&local_60);
        v4 = *(uint32_u *)local_4c;
        goto L_b29;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v6 = (uint64_t)&shadow_0[3];
        v7 = 3;
        do {
            VCALL(a1, 1)(a1, v6, 1) /* likely */;
            v8 = v7 - 1;
            v6 = v6 - 1;
            v7 = v8;
        } while (v7 > -1);
    }
    sub_1402ebb90(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v9 = (void *)a2 + 16;
    v10 = 0;
    for (;;) {
        v11 = a2->f0x34_32;
        if (v11 < 1) {
            v12 = a2->f0x8_32;
            v13 = v12 + 1;
            a2->f0x8_32 = v13;
            v14 = a2->f0xc_32;
            if (v13 > v14) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 104);
                a2->f0xc_32 = v15;
                v16 = a2->f0x0_64;
                if (v16 != 0 || v15 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 * 104), 8) /* likely */;
                }
            }
            sub_1402d58b0(v9, 1);
            v17 = v12;
        } else {
            v17 = (int32_t)a2->f0x30_32;
            a2->f0x30_32 = *(uint32_u *)(v17 * 104 + a2->f0x0_64);
            a2->f0x34_32 = v11 - 1;
        }
        v18 = (struct s_14038f7b0_1 *)((int64_t)(int32_t)v17 * 104 + a2->f0x0_64);
        v19 = a2->f0x20_64;
        if ((int32_t)v17 > -1) {
            v20 = v17;
        } else {
            v20 = v17 + 31;
        }
        v21 = ((v19 == 0 ? (uint64_t)v9 : 0) | v19) + ((int64_t)(v20 >> 5) << 2);
        *(uint32_u *)v21 = *(uint32_u *)v21 | shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
        if (v18 != NULL) {
            shadow_1 = (uint64_t)v18;
            *(uint64_u *)v18 = 0;
            *(uint64_u *)((void *)v18 + 8) = 0;
            v22 = (void *)v18 + 16;
            shadow_1 = (uint64_t)v22;
            *(uint64_u *)v22 = 0;
            *(uint64_u *)((void *)v18 + 24) = 0;
            *(uint64_u *)((void *)v18 + 48) = 0;
            *(uint64_u *)((void *)v18 + 56) = 0;
            *(uint64_u *)((void *)v18 + 64) = 0;
            *(uint64_u *)((void *)v18 + 80) = 0;
            *(uint32_u *)((void *)v18 + 88) = 0;
            *(uint32_u *)((void *)v18 + 96) = 0xffffffff;
        }
        sub_1402e3820(sub_14038f7b0(a1, v18), (void *)v18 + 16);
        v23 = v10 + 1;
        if (v23 >= *(int32_u *)shadow_0) {
            return a1;
        }
        v10 = v23;
    }
}
