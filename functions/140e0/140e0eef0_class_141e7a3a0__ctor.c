/* class_141e7a3a0::class_141e7a3a0 @ 0x140e0eef0
 * name: class_141e7a3a0::class_141e7a3a0 (vtable); C name class_141e7a3a0__ctor
 * 120 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e0ef02 class_141b72ed8::class_141b72ed8 (2)
 *   0x140e0ef0c class_141c070c0::class_141c070c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e7a3a0 g_141e7a3a0 stored
 *   0x141e7a690 g_141e7a690 stored
 *   0x141e7a6c0 g_141e7a6c0 stored
 * constructor candidate of class_141e7a3a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e7a3a0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x108_32, f0x110_64, f0x128_32, f0x130_64, f0x148_32, f0x150_64 */

// 0x140e0eef0 class_141e7a3a0__ctor (120 bytes)
// likely: the result (heuristic)
struct class_141e7a3a0 *class_141e7a3a0__ctor(struct class_141e7a3a0 *this)
{
    void *v1;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    v1 = (void *)this + 96;
    class_141c070c0__ctor((struct class_141c070c0 *)v1);
    this->vt = (void *)&g_141e7a3a0;
    *(ptr_u *)v1 = (void *)&g_141e7a690;
    this->class_141a60828_base.vt = (void *)&g_141e7a6c0;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    return this;
}
