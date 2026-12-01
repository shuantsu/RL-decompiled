/* sub_140fd1990 @ 0x140fd1990
 * 39 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fd1990(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x309_8 */

// 0x140fd1990 sub_140fd1990 (39 bytes)
void sub_140fd1990(struct class_141f1a368 *this)
{
    void *v1;

    v1 = (void *)this->f0x270_64;
    if (v1 == NULL || this->f0x309_8 == 0) {
        return;
    }
    VCALL(v1, 12)(v1, (void *)this + 128) /* likely */; return;
}
