/* sub_140f1d970 @ 0x140f1d970
 * 129 bytes, 14 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f1d970(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1d970_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d970_1) == 44, "");

struct s_140f1d970_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d970_3) == 12, "");

// 0x140f1d970 sub_140f1d970 (129 bytes)
// likely: the result (heuristic)
int32_t sub_140f1d970(uint64_t a1, struct s_140f1d970_1 *a2, uint32_t a3, struct s_140f1d970_3 *a4)
{
    int32_t v1, v2;
    void *v3, *v4, *v8;
    uint64_t v5, v6, v7;

    if (a2->f0x0_32 != a3) {
        return 0;
    }
    v1 = a2->f0x28_32;
    v2 = a4->f0x8_32;
    if (v1 > v2) {
        return 0;
    }
    v3 = (void *)a2->f0x20_64;
    v4 = v3 + (int64_t)v1 * 24;
    if (v3 == v4) {
        return 1;
    }
    v5 = a4->f0x0_64;
    v6 = v5 + ((int64_t)v2 << 3);
    if (v5 >= v6) {
        return 0;
    }
    for (;;) {
        v7 = *(uint64_u *)v3;
        v8 = (void *)v5;
        while (*(uint64_u *)v8 != v7) {
            v8 = v8 + 8;
            if ((uint64_t)v8 >= v6) {
                return 0;
            }
        }
        if ((uint32_t)(((uint64_t)v8 - v5) >> 3) == -1) break;
        v3 = v3 + 24;
        if (v3 == v4) {
            return 1;
        }
    }
    return 0;
}
