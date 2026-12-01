/* sub_140af2e20 @ 0x140af2e20
 * 499 bytes, 35 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af2e44 (indirect)
 *   0x140af2e7f (indirect)
 *   0x140af2e9d (indirect)
 *   0x140af2ec6 sub_1406fc6c0
 *   0x140af2f01 sub_140324c10
 *   0x140af2f37 sub_1402d7bd0
 *   0x140af2f56 sub_140324c10
 *   0x140af2f77 sub_140af2c00
 *   0x140af2faf (indirect)
 *   0x140af2fcc (indirect)
 *   0x140af2ff9 sub_140af2c00
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140af2e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140af2e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2e20_1) == 16, "");

struct s_140af2e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af2e20_0) == 84, "");

// 0x140af2e20 sub_140af2e20 (499 bytes)
// likely: the result (heuristic)
struct s_140af2e20_0 *sub_140af2e20(struct s_140af2e20_0 *a1, struct s_140af2e20_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v7, v8, v9, v15;
    int32_t v3, v4, v5, v6, v10, v11, v12, v13, v14, v17, v19, v20, v21, v23;
    void *v16, *v18, *v22;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 4, (int64_t)(int32_t)a2->f0xc_32 << 4) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 != 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        v5 = a2->f0x8_32;
        v6 = *(uint32_u *)shadow_0;
        if (v5 >= 1) {
            v7 = 0;
            v8 = (uint32_t)v5;
            do {
                sub_1406fc6c0(a2->f0x0_64 + v7);
                v7 = v7 + 16;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v6) {
            a2->f0xc_32 = v6;
            v9 = a2->f0x0_64;
            if (v9 != 0 || v6 >= 1) {
                a2->f0x0_64 = sub_140324c10(v9, (uint32_t)(v6 << 4), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v10 = 0;
        do {
            v11 = a2->f0x8_32;
            v12 = a2->f0xc_32;
            v13 = v11 + 1;
            a2->f0x8_32 = v13;
            if (v13 > v12) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 16);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 4), 8) /* likely */;
                }
            }
            v16 = (void *)(((int64_t)v11 << 4) + a2->f0x0_64);
            if (a1->f0x18_32 != 0) {
                *(uint128_u *)v16 = 0;
            }
            sub_140af2c00(a1, v16);
            v17 = v10 + 1;
            v10 = v17;
        } while (v10 < *(int32_u *)shadow_0);
        return a1;
    }
    if (v1 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v18 = (void *)a2 + 11;
        v19 = 3;
        do {
            VCALL(a1, 1)(a1, v18, 1) /* likely */;
            v20 = v19 - 1;
            v18 = v18 - 1;
            v19 = v20;
        } while (v19 > -1);
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return a1;
    }
    v21 = 0;
    do {
        v22 = (void *)(((int64_t)v21 << 4) + a2->f0x0_64);
        if (a1->f0x18_32 != 0) {
            *(uint128_u *)v22 = 0;
        }
        sub_140af2c00(a1, v22);
        v23 = v21 + 1;
        v21 = v23;
    } while (v21 < (int32_t)a2->f0x8_32);
    return a1;
}
