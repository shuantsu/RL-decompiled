/* class_141dfaab0::vf72 @ 0x140cdad40
 * name: class_141dfaab0::vf72 (vtable); C name class_141dfaab0__vf72
 * 87 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdad71 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 72, overrides _purecall) [likely]
 * vtable slots:
 *   slot 72 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf72(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x538_64, f0x45d0_64 */

// 0x140cdad40 class_141dfaab0__vf72 (87 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf72(struct class_141dfaab0 *this)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 90)(v1, 0, this->f0x538_64, *(uint32_u *)this->f0x45d0_64, 0, 0, 0, 0) /* likely */;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 164)(v2, 0, 0, 2) /* likely */; return;
}
