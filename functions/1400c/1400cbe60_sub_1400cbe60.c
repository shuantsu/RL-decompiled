/* sub_1400cbe60 @ 0x1400cbe60
 * 56 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400cbb60; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400cbe81 class_141c3c318::~class_141c3c318
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cbe60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cbe60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_1070 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cbe60_1) == 64, "");

struct class_141c3c318; /* likely: a class, its layout is in types.h */

// 0x1400cbe60 sub_1400cbe60 (56 bytes)
// likely: that there is no result (heuristic)
void sub_1400cbe60(uint64_t a1, struct s_1400cbe60_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry

    *(uint128_u *)((void *)a2 + 112) = xmm6;
    class_141c3c318__dtor((struct class_141c3c318 *)a2->f0x38_64);
    return;
}
