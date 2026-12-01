/* sub_14105ab10 @ 0x14105ab10
 * 49 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ab1c (indirect)
 * tail calls:
 *   sub_14105af30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105ab10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105a9e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14105ab10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105ab10_0) == 72, "");

struct s_14105af30_0; /* likely: accessed elsewhere (types.h) */

// 0x14105ab10 sub_14105ab10 (49 bytes)
// likely: that there is no result (heuristic)
void sub_14105ab10(struct s_14105ab10_0 *a1)
{
    struct s_14105af30_0 *v1;

    v1 = (struct s_14105af30_0 *)VCALL(a1, 6)(a1) /* likely */;
    if (a1->f0x40_64 == 0 || v1 == NULL) {
        return;
    }
    sub_14105af30(v1, a1); return;
}
