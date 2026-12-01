/* sub_141470ff0 @ 0x141470ff0
 * 50 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147100f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141470ff0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141470ff0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141470ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141470ff0_0) == 376, "");

// 0x141470ff0 sub_141470ff0 (50 bytes)
// likely: the result (heuristic)
struct s_141470ff0_0 *sub_141470ff0(struct s_141470ff0_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_14251f348;
    a1->f0x170_64 = VCALL(v1, 9)(v1, 256, 32, 0) /* likely */;
    return a1;
}
