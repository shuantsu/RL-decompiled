/* sub_1412a2eb0 @ 0x1412a2eb0
 * 33 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1412a2eb0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412a2eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a2eb0_0) == 20, "");

// 0x1412a2eb0 sub_1412a2eb0 (33 bytes)
// likely: the result (heuristic)
int32_t sub_1412a2eb0(struct s_1412a2eb0_0 *a1)
{
    if (a1 != NULL) {
        *(uint64_u *)a1 = 0x38f00000040;
        *(uint64_u *)((void *)a1 + 8) = 0x1400000040;
        a1->f0x10_32 = 1;
        return 1;
    }
    return 0;
}
