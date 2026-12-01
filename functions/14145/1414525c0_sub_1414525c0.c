/* sub_1414525c0 @ 0x1414525c0
 * 264 bytes, 18 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414525c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414525c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414525c0_0) == 40, "");

struct s_1414525c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414525c0_1) == 16, "");

struct s_1414525c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414525c0_32) == 64, "");

struct s_1414525c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414525c0_33) == 64, "");

struct s_1414525c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414525c0_34) == 64, "");

// 0x1414525c0 sub_1414525c0 (264 bytes)
// likely: the result (heuristic)
struct s_1414525c0_1 *sub_1414525c0(struct s_1414525c0_0 *a1, struct s_1414525c0_1 *a2, uint64_t a3, void *a4)
{
    int64_t v1, v4;
    uint64_t v2, v5, v7, v9, v10;
    void *v3;
    struct s_1414525c0_32 *v6;
    struct s_1414525c0_33 *v8;
    uint8_t local_28[16];

    v1 = a1->f0x20_64;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x18_64;
        v2 = 0;
        do {
            v4 = v1 >> 1;
            v5 = v4 + v2;
            v6 = *(ptr_u *)(v3 + (v5 << 3));
            v7 = v6->f0x38_64;
            if ((a3 < v7 || a3 >= v6->f0x8_64 + v7) && (int32_t)((uint32_t)v7 - (uint32_t)a3) <= -1) {
                v1 = v1 + (-1 - v4);
                v2 = v5 + 1;
            } else {
                v1 = v4;
            }
        } while (v1 > 0);
    }
    if (v2 < a1->f0x20_64) {
        v8 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
        v9 = v8->f0x38_64;
        if ((a3 >= v9 && a3 < v8->f0x8_64 + v9) || (uint32_t)v9 == (uint32_t)a3) {
            v10 = (int32_t)v2;
            *(uint64_u *)&local_28[8] = v10;
            *(ptr_u *)local_28 = (void *)a1 + 24;
            if (a4 != NULL) {
                *(uint64_u *)a4 = a3 - *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + (v10 << 3)) + 56);
            }
            *(uint128_u *)a2 = *(uint128_u *)local_28;
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0xffffffffffffffff;
    return a2;
}
