/* sub_1403caf80 @ 0x1403caf80
 * 37 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1403caf80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ca5d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1403caf80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403caf80_0) == 12, "");

// 0x1403caf80 sub_1403caf80 (37 bytes)
// likely: the result (heuristic)
int32_t sub_1403caf80(struct s_1403caf80_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x8_32 << 2) - 4;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = (uint8_t)((v2 + 1) ^ v2) ^ v2;
    return a1->f0x8_32;
}
