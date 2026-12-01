/* sub_14186eec0 @ 0x14186eec0
 * 44 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186eed5 sub_14186b330
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186eec0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186eec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[368];
    uint64_t f0x178_64; /* struct s_14186b330_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186eec0_0) == 384, "");

struct s_14186b330_0; /* likely: accessed elsewhere (types.h) */

// 0x14186eec0 sub_14186eec0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_14186eec0(struct s_14186eec0_0 *a1)
{
    struct s_14186b330_0 *v1;

    v1 = (struct s_14186b330_0 *)a1->f0x178_64;
    if (v1 != NULL) {
        sub_14186b330(v1);
    }
    VCALL(a1, 124)(a1) /* likely */; return;
}
