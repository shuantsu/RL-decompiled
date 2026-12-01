/* sub_140761390 @ 0x140761390
 * 490 bytes, 26 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407613b5 (indirect)
 *   0x1407613ef (indirect)
 *   0x14076140d (indirect)
 *   0x140761417 sub_14076a460
 *   0x14076144a sub_140324960
 *   0x14076146b sub_1402d7bd0
 *   0x14076148d sub_140324c10
 *   0x1407614d4 sub_140761580
 *   0x14076151f (indirect)
 *   0x14076153c (indirect)
 *   0x14076155a sub_140761580
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140761390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140761390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761390_1) == 16, "");

struct s_140761390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761390_0) == 84, "");

struct s_140761390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761390_32) == 72, "");

struct s_140761580_1; /* likely: accessed elsewhere (types.h) */

// 0x140761390 sub_140761390 (490 bytes)
// likely: the result (heuristic)
struct s_140761390_0 *sub_140761390(struct s_140761390_0 *a1, struct s_140761390_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v6, v10, v11, v12, v18;
    int32_t v3, v4, v5, v7, v8, v9, v14, v16, v17, v19, v20;
    struct s_140761390_32 *v13;
    void *v15;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 3, (int64_t)(int32_t)a2->f0xc_32 << 3) /* likely */;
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
        sub_14076a460(a2, *(uint32_u *)shadow_0);
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v5 = 0;
        do {
            v6 = sub_140324960(128, 8) /* likely */;
            v7 = a2->f0x8_32;
            v8 = a2->f0xc_32;
            v9 = v7 + 1;
            a2->f0x8_32 = v9;
            if (v9 > v8) {
                v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v8, 8);
                a2->f0xc_32 = v10;
                v11 = a2->f0x0_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
                }
            }
            v12 = (int64_t)v7 << 3;
            *(uint64_u *)(v12 + a2->f0x0_64) = v6;
            v13 = *(ptr_u *)(v12 + a2->f0x0_64);
            if (v13 != NULL) {
                v13->f0x10_64 = 0;
                v13->f0x18_64 = 0;
                v13->f0x20_64 = 0;
                v13->f0x28_64 = 0;
                v13->f0x30_64 = 0;
                v13->f0x38_64 = 0;
                v13->f0x40_64 = 0;
            }
            sub_140761580(a1, v13);
            v14 = v5 + 1;
            v5 = v14;
        } while (v5 < *(int32_u *)shadow_0);
        return a1;
    }
    if (v1 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v15 = (void *)a2 + 11;
        v16 = 3;
        do {
            VCALL(a1, 1)(a1, v15, 1) /* likely */;
            v17 = v16 - 1;
            v15 = v15 - 1;
            v16 = v17;
        } while (v16 > -1);
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            sub_140761580(a1, *(uint64_u *)(v18 + a2->f0x0_64));
            v20 = v19 + 1;
            v18 = v18 + 8;
            v19 = v20;
        } while (v19 < (int32_t)a2->f0x8_32);
    }
    return a1;
}
