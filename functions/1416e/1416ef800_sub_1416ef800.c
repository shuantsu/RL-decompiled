/* sub_1416ef800 @ 0x1416ef800
 * 99 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ef82d sub_1416ef340
 *   0x1416ef83c (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416ef800(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e1950_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ef800_0) == 48, "");

// 0x1416ef800 sub_1416ef800 (99 bytes)
// likely: that there is no result (heuristic)
void sub_1416ef800(struct s_1416ef800_0 *a1)
{
    int32_t v1, v2;

    if ((int32_t)a1->f0x20_32 >= 1) {
        v1 = 0;
        do {
            sub_1416ef340(((int64_t)v1 << 5) + a1->f0x0_64, a1) /* likely */;
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < (int32_t)a1->f0x20_32);
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x0_64) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
