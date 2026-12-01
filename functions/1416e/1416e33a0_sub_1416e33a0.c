/* sub_1416e33a0 @ 0x1416e33a0
 * 51 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416e33a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e33a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e33a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[132];
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e33a0_0) == 744, "");

// 0x1416e33a0 sub_1416e33a0 (51 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e33a0(struct s_1416e33a0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = a1->f0x2e4_32;
    if (v1 == 3) {
        *(uint64_u *)a2 = a1->f0x258_64;
        return 0x10000;
    }
    if (v1 != 2) {
        return 0;
    }
    *(uint64_u *)a2 = a1->f0x258_64;
    return 1;
}
