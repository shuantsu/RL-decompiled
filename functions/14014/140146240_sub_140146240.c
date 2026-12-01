/* sub_140146240 @ 0x140146240
 * 37 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140146020; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140146257 class_142002818::~class_142002818
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140146240(i64 a0@rcx (unused), i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140146240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct class_3658 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140146240_1) == 136, "");

struct class_142002818; /* likely: a class, its layout is in types.h */

// 0x140146240 sub_140146240 (37 bytes)
// likely: that there is no result (heuristic)
void sub_140146240(uint64_t a1, struct s_140146240_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    class_142002818__dtor((struct class_142002818 *)a2->f0x80_64, a2, r8, r9) /* likely */;
    return;
}
