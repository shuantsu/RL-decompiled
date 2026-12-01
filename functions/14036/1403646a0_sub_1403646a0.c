/* sub_1403646a0 @ 0x1403646a0
 * 54 bytes, 1 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403646a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403646a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403646a0_1) == 48, "");

struct s_1403646a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403646a0_2) == 12, "");

// 0x1403646a0 sub_1403646a0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1403646a0(uint64_t a1, struct s_1403646a0_1 *a2, struct s_1403646a0_2 *a3)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint32_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 4;
    a3->f0x0_32 = v2;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint32_u *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 4;
    a3->f0x4_32 = v4;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint32_u *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 4;
    a3->f0x8_32 = v6;
    return;
}
