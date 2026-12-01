/* sub_141533ed0 @ 0x141533ed0
 * 60 bytes, 3 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141533ed0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d7400_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141533ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533ed0_0) == 44, "");

// 0x141533ed0 sub_141533ed0 (60 bytes)
// likely: the result (heuristic)
void *sub_141533ed0(struct s_141533ed0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = (a1->f0x28_32 << 5) - 32 + (uint32_t)((a1->f0x0_64 - a1->f0x8_64) >> 5);
    if (a2 > v1) {
        return NULL;
    }
    v2 = v1 - a2;
    return (void *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(a1->f0x20_64 + ((uint64_t)v2 >> 5 << 3)));
}
