/* sub_1416c7ca0 @ 0x1416c7ca0
 * 92 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c7cc2 sub_1416c7e20
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416c7ca0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c7ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416c7ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7ca0_0) == 40, "");

// 0x1416c7ca0 sub_1416c7ca0 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c7ca0(struct s_1416c7ca0_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)a2;
    while (v1 != 0) {
        v2 = a2;
        if (a1->f0x18_64 != a1->f0x10_64) goto continue_b3;
        if ((uint8_t)sub_1416c7e20(a1) == 0) {
            return 0;
        }
    continue_b3:
        a2 = v2 + 1;
        *(uint8_t *)a1->f0x18_64 = *(uint8_t *)v2;
        a1->f0x18_64 = a1->f0x18_64 + 1;
        v1 = *(uint8_t *)a2;
    }
    return a1->f0x20_64;
}
