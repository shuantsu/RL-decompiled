/* sub_140a09b00 @ 0x140a09b00
 * 104 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a09b24 sub_140324820
 *   0x140a09b3b sub_1404396c0
 *   0x140a09b54 (indirect)
 * tail calls:
 *   class_141ba3ad8::~class_141ba3ad8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d239b0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140a09b00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d239b0; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x360_64, f0x368_64 */

// 0x140a09b00 sub_140a09b00 (104 bytes)
// likely: that there is no result (heuristic)
void sub_140a09b00(struct class_141d239b0 *this)
{
    uint64_t v1;
    void *v2;

    this->f0x368_64 = 0;
    v1 = this->f0x360_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x360_64 = 0;
    }
    sub_1404396c0((void *)this + 440);
    v2 = (void *)this->f0x118_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    class_141ba3ad8__dtor((struct class_141ba3ad8 *)this); return;
}
