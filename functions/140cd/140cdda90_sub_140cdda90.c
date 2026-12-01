/* sub_140cdda90 @ 0x140cdda90
 * 38 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cddaa5 (indirect)
 * tail calls:
 *   class_141dfd6e0::~class_141dfd6e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cdda90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cdda90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdda90_0) == 48, "");

// 0x140cdda90 sub_140cdda90 (38 bytes)
// likely: that there is no result (heuristic)
void sub_140cdda90(struct s_140cdda90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    class_141dfd6e0__dtor((struct class_141dfd6e0 *)a1); return;
}
