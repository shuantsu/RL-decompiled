/* sub_14110de90 @ 0x14110de90
 * 131 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14110de90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110dd30_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14110de90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110de90_0) == 108, "");

// 0x14110de90 sub_14110de90 (131 bytes)
// likely: that there is no result (heuristic)
void sub_14110de90(struct s_14110de90_0 *a1, int32_t a2, uint64_t a3, int32_t a4)
{
    struct s_14110de90_0 *v1;
    uint64_t v2;

    a1->f0x40_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x64_32 = 0;
    a1->f0x68_32 = 0xffffffff;
    if (a2 >= 1) {
        v1 = a1;
        v2 = a2;
        do {
            v1->f0x0_64 = *(uint64_u *)((void *)v1 + (a3 - (uint64_t)a1));
            v1 = (void *)v1 + 8;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    a1->f0x64_32 = a2;
    a1->f0x60_32 = a4 / a2;
    return;
}
