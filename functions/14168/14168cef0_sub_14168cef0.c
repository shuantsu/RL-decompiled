/* sub_14168cef0 @ 0x14168cef0
 * 69 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168cf06 (indirect)
 * tail calls:
 *   sub_14168d190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168cef0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168cef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[520];
    uint64_t f0x218_64; /* struct s_14168cef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cef0_0) == 544, "");

struct s_14168cef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168cef0_32) == 17, "");

// 0x14168cef0 sub_14168cef0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_14168cef0(struct s_14168cef0_0 *a1)
{
    struct s_14168cef0_32 *v1;

    v1 = (struct s_14168cef0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 48) /* likely */;
    a1->f0x218_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_14168d380;
    v1->f0x8_64 = (uint64_t)sub_14168cec0;
    v1->f0x10_8 = 0;
    sub_14168d190(a1); return;
}
