/* sub_1414760a0 @ 0x1414760a0
 * 144 bytes, 3 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414760a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414760a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414760a0_1) == 16, "");

struct s_1414760a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414760a0_32) == 16, "");

// 0x1414760a0 sub_1414760a0 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1414760a0(void *a1, struct s_1414760a0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    struct s_1414760a0_32 *v6;

    v1 = (uint32_t)a2->f0x8_64 & 0xf;
    v2 = (uint32_t)a2->f0x0_64 & 0xf;
    v3 = ((v1 << 4) | v2) - 1;
    v4 = v3 < 63 ? v3 : 63;
    v5 = (uint64_t)a1 + (v4 << 3) + 8;
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        a2->f0x0_64 = v2 | (uint64_t)a2;
        a2->f0x8_64 = v1 | (uint64_t)a2;
        *(ptr_u *)v5 = a2;
        *(uint64_u *)a1 = *(uint64_u *)a1 | ((uint64_t)1 << (v4 & 0x3f));
        return;
    }
    a2->f0x0_64 = v2 | (uint64_t)v6;
    a2->f0x8_64 = (v6->f0x8_64 & 0xfffffffffffffff0) | v1;
    v7 = v6->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)v7 = *(uint64_u *)v7 & 0xf;
    *(uint64_u *)v7 = *(uint64_u *)v7 | (uint64_t)a2;
    v6->f0x8_64 = v6->f0x8_64 & 0xf;
    v6->f0x8_64 = v6->f0x8_64 | (uint64_t)a2;
    *(ptr_u *)v5 = a2;
    *(uint64_u *)a1 = *(uint64_u *)a1 | ((uint64_t)1 << (v4 & 0x3f));
    return;
}
