/* sub_14124a1f0 @ 0x14124a1f0
 * 44 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124a1f5 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14124a1f0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124a1f0_0) == 216, "");

// 0x14124a1f0 sub_14124a1f0 (44 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14124a1f0(struct s_14124a1f0_0 *a1)
{
    void *v1;

    __chkstk();
    v1 = (void *)a1->f0x98_64;
    if (v1 != NULL) {
        return ((fn_t)v1)(a1->f0xd0_64) /* likely */;
    }
    return v1;
}
