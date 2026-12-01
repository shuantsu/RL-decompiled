/* sub_1413b09a0 @ 0x1413b09a0
 * 131 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1413b09a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b09a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b09a0_0) == 80, "");

// 0x1413b09a0 sub_1413b09a0 (131 bytes)
// likely: the result (heuristic)
int8_t sub_1413b09a0(struct s_1413b09a0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    uint128_t v6;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = a1->f0x40_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if (v2 > 15) {
            v4 = (void *)(a1->f0x48_64 - 384);
        } else {
            v4 = (void *)a1 + 96;
        }
        v5 = v4 + v3;
        if (*(uint32_u *)v5 == 2 && *(uint64_u *)(v5 + 8) == (uint64_t)a2) {
            *(ptr_u *)local_38 = a3;
            *(uint8_t *)&local_38[8] = a4;
            v6 = *(uint128_u *)local_38;
            *(uint32_u *)local_28 = 2;
            *(uint128_u *)&local_28[8] = v6;
            *(uint128_u *)v5 = *(uint128_u *)local_28;
            *(uint64_u *)(v5 + 16) = v_shuffle64x2(v6, v6, 1, 3);
            return 1;
        }
        v2 = v2 + 1;
        v3 = v3 + 24;
    } while (v2 < v1);
    return 0;
}
