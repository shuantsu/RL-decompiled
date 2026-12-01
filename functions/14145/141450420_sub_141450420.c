/* sub_141450420 @ 0x141450420
 * 44 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141450436 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_141450420(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141450420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450420_0) == 24, "");

// 0x141450420 sub_141450420 (44 bytes)
// likely: the result (heuristic)
int32_t sub_141450420(struct s_141450420_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x0_64) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0;
    return 0;
}
