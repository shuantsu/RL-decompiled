/* sub_14100ac90 @ 0x14100ac90
 * 150 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14100ac90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14100ac90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ac90_0) == 12, "");

struct s_14100ac90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ac90_32) == 12, "");

// 0x14100ac90 sub_14100ac90 (150 bytes)
// likely: the result (heuristic)
void *sub_14100ac90(struct s_14100ac90_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v4;
    int64_t v3;
    bool v5;
    void *v6;

    v1 = a1->f0x0_64;
    v2 = (int64_t)((uint64_t)a4 - v1) >> 3;
    v3 = (int64_t)(a5 - (uint64_t)a4) >> 3;
    if (v3 >= 1) {
        do {
            v4 = (uint32_t)((uint64_t)v3 >> 1) + v2;
            v5 = *(uint32_u *)(*(uint64_u *)(v1 + ((uint64_t)v4 << 3)) + 8) >= a3;
            v2 = v5 ? v2 : v4 + 1;
            v3 = (v5 ? v3 : v3 - 1) >> 1;
        } while (v3 > 0);
    }
    v6 = (void *)(v1 + ((uint64_t)v2 << 3));
    if (v6 == NULL) {
        v6 = (void *)(v1 + ((uint64_t)a1->f0x8_32 << 3));
    }
    *(ptr_u *)a2 = v6;
    return a2;
}
