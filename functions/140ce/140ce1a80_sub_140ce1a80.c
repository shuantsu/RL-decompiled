/* sub_140ce1a80 @ 0x140ce1a80
 * 104 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce1aa0 sub_14135e2b0
 *   0x140ce1aab (indirect)
 *   0x140ce1ab4 (indirect)
 *   0x140ce1abd sub_141370600
 *   0x140ce1acb sub_14138d280
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff7e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ce1a80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140ce1a80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1a80_32) == 8, "");

struct s_141370600_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce1a80 sub_140ce1a80 (104 bytes)
// likely: that there is no result (heuristic)
void sub_140ce1a80(struct class_141dff7e8 *this)
{
    struct s_140ce1a80_32 *v1, *v3, *v4;
    uint64_t v2;

    v1 = (struct s_140ce1a80_32 *)this->f0x40_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 216);
    ((fn_t)v2)(v1, sub_14135e2b0()) /* likely */;
    v3 = (struct s_140ce1a80_32 *)this->f0x40_64;
    sub_141370600(VCALL(v3, 49)(v3) /* likely */);
    v4 = (struct s_140ce1a80_32 *)this->f0x40_64;
    if (v4 != NULL) {
        sub_14138d280(v4);
    }
    this->f0x40_64 = 0;
    return;
}
