/* sub_140c6ab30 @ 0x140c6ab30
 * 67 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6ab49 sub_14135f700
 *   0x140c6ab53 class_141dfa7f0::~class_141dfa7f0
 *   0x140c6ab64 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c6ab30(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6ab30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6ab30_0) == 672, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140c6ab30 sub_140c6ab30 (67 bytes)
// likely: that there is no result (heuristic)
void sub_140c6ab30(struct s_140c6ab30_0 *a1)
{
    struct s_14135f700_0 *v1;
    void *v2;

    v1 = (struct s_14135f700_0 *)a1->f0x298_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)((uint64_t)a1 + 16));
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    return;
}
