/* sub_140c68390 @ 0x140c68390
 * 139 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142351ba0 g_142351ba0 addr
 * interface:
 *   signature: i64@rax sub_140c68390(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c68390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68390_1) == 76, "");

// 0x140c68390 sub_140c68390 (139 bytes)
// likely: the result (heuristic)
void *sub_140c68390(void *a1, struct s_140c68390_1 *a2)
{
    int32_t v1, v6;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4, v7;

    v1 = a2->f0x48_32;
    if (v1 == 0) {
        v2 = NULL;
        *(uint64_u *)a1 = *(uint64_u *)(v2 == NULL ? 0 : (uint64_t)v2 + 8);
        return a1;
    }
    v3 = a2->f0x40_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a2 + 56 : 0) | v3) + (((uint64_t)((int64_t)v1 - 1) & 0x42351ba0) << 2));
    v5 = (void *)a2->f0x0_64;
    v6 = v4;
    while (v6 != -1) {
        v2 = v5 + (int64_t)v6 * 24;
        if (*(uint64_u *)v2 == (uint64_t)&g_142351ba0) {
            *(uint64_u *)a1 = *(uint64_u *)(v2 == NULL ? 0 : (uint64_t)v2 + 8);
            return a1;
        }
        v7 = *(uint32_u *)(v2 + 16);
        v6 = v7;
    }
    v2 = NULL;
    *(uint64_u *)a1 = *(uint64_u *)(v2 == NULL ? 0 : (uint64_t)v2 + 8);
    return a1;
}
