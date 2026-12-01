/* class_141a60a38::class_141a60a38 (2) @ 0x14026fe70
 * name: class_141a60a38::class_141a60a38 (2) (vtable); C name class_141a60a38__ctor_2
 * 75 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026fea3 class_141a60a38::class_141a60a38
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60a38 g_141a60a38 stored
 * constructor candidate of class_141a60a38 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a60a38__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x14026fe70 class_141a60a38__ctor_2 (75 bytes)
// likely: the result (heuristic)
struct class_141a60a38 *class_141a60a38__ctor_2(struct class_141a60a38 *this, void *a2, void *a3, uint16_t a4, uint64_t a5, uint8_t a6)
{
    class_141a60a38__ctor(this, a2, a3, 0xfffe, 0xffff, a4, a5, a6);
    this->vt = (void *)&g_141a60a38;
    return this;
}
