/* sub_14036cce0 @ 0x14036cce0
 * 473 bytes, 26 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b93b0
 * calls:
 *   0x14036cd0b (indirect)
 *   0x14036cd3f (indirect)
 *   0x14036cd5d (indirect)
 *   0x14036cd67 sub_14036f7e0
 *   0x14036cd99 sub_1402d7bd0
 *   0x14036cdb7 sub_140324c10
 *   0x14036ce20 (indirect)
 *   0x14036ce4f (indirect)
 *   0x14036ce6c (indirect)
 *   0x14036ce97 (indirect)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14036cce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14036cce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036cce0_1) == 16, "");

struct s_14036cce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036cce0_0) == 84, "");

// 0x14036cce0 sub_14036cce0 (473 bytes)
// likely: the result (heuristic)
struct s_14036cce0_0 *sub_14036cce0(struct s_14036cce0_0 *a1, struct s_14036cce0_1 *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v17;
    uint64_t v7, v15, v16;
    uint8_t local_48[16];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 88, (int64_t)(int32_t)a2->f0xc_32 * 88) /* likely */;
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
        if ((int32_t)a2->f0x8_32 >= 1) {
            v5 = 0;
            do {
                VCALL(a1, 7)(a1, a2->f0x0_64 + 8 + (int64_t)v5 * 88) /* likely */;
                v6 = v5 + 1;
                v5 = v6;
            } while (v5 < (int32_t)a2->f0x8_32);
        }
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v7 = (uint64_t)&shadow_0[3];
            v8 = 3;
            do {
                VCALL(a1, 1)(a1, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
        sub_14036f7e0(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v10 = 0;
        do {
            v11 = a2->f0x8_32;
            v12 = v11 + 1;
            a2->f0x8_32 = v12;
            v13 = a2->f0xc_32;
            if (v12 > v13) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 88);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 * 88), 8) /* likely */;
                }
            }
            v16 = (int64_t)v11 * 88 + a2->f0x0_64;
            if (v16 != 0) {
                shadow_1 = 0;
                *(uint64_u *)v16 = 0;
                *(uint64_u *)(v16 + 8) = 0;
                *(uint64_u *)local_48 = 0;
                *(uint64_u *)&local_48[8] = 0;
                *(uint128_u *)(v16 + 16) = *(uint128_u *)local_48;
                *(uint32_u *)(v16 + 32) = 0xffffffff;
                *(uint64_u *)(v16 + 36) = 0;
                *(uint64_u *)(v16 + 44) = 0;
                *(uint64_u *)(v16 + 52) = 0;
                *(uint64_u *)(v16 + 64) = 0;
                *(uint64_u *)(v16 + 72) = 0;
                shadow_2 = 0;
                *(uint64_u *)(v16 + 80) = 0;
            }
            VCALL(a1, 7)(a1, v16 + 8) /* likely */;
            v17 = v10 + 1;
            v10 = v17;
        } while (v10 < *(int32_u *)shadow_0);
    }
    return a1;
}
