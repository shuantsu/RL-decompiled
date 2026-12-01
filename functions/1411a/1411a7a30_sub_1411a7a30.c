/* sub_1411a7a30 @ 0x1411a7a30
 * 33 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411a7a30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a7880_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1411a7a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7a30_0) == 32, "");

// 0x1411a7a30 sub_1411a7a30 (33 bytes)
// likely: the result (heuristic)
int32_t sub_1411a7a30(struct s_1411a7a30_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    if (v1 == 0 || *(uint64_u *)((void *)a1 + v1 * 48 + 64) == 0) {
        return 0;
    }
    return 1;
}
