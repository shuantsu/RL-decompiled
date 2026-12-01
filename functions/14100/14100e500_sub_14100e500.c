/* sub_14100e500 @ 0x14100e500
 * 221 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14100e500(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e500_0) == 20, "");

struct s_14100e500_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e500_32) == 8, "");

// 0x14100e500 sub_14100e500 (221 bytes)
// likely: that there is no result (heuristic)
void sub_14100e500(struct s_14100e500_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1, *v3, *v9;
    uint64_t v2, v4, v6, v7, v8, v10;
    uint32_t v5;
    struct s_14100e500_32 *v11;

    v1 = (void *)a1->f0x8_64;
    v2 = a3;
    v3 = v1 + (uint64_t)a1->f0x10_32 * 24;
    if (v1 != v3) {
        while (*(uint64_u *)v1 != a2) {
            v1 = v1 + 24;
            if (v1 == v3) break;
        }
    }
    v4 = v1 == v3 ? 0 : (uint64_t)v1 + 8;
    if (v4 != 0) {
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 != 0) {
            if (a3 >= v5) {
                v2 = v5;
            } else if (a3 == 0) {
                return;
            }
            v6 = (uint32_t)v2;
            v7 = 0;
            v8 = v6;
            do {
                v7 = v7 + 16;
                *(uint128_u *)(a4 + v7 - 16) = *(uint128_u *)(*(uint64_u *)v4 + v7 - 16);
                v8 = v8 - 1;
            } while (v8 != 0);
            if ((uint32_t)v2 >= a3) {
                return;
            }
            v9 = a4 + (v6 << 4);
            v10 = a3 - (uint32_t)v2;
            do {
                *(uint128_u *)v9 = *(uint128_u *)(*(uint64_u *)v4 + ((uint64_t)(uint32_t)(v2 - 1) << 4));
                v9 = v9 + 16;
                v10 = v10 - 1;
            } while (v10 != 0);
            return;
        }
    }
    if (a3 == 0) {
        return;
    }
    v11 = a4 + 8;
    for (;;) {
        *(uint64_u *)((void *)v11 - 8) = 0;
        v11->f0x0_32 = 0;
        v11->f0x4_32 = 0x42c80000;
        if (v2 == 1) {
            return;
        }
        v11 = (void *)v11 + 16;
        v2 = v2 - 1;
    }
}
