/* class_141f1c0b8::class_141f1c0b8 @ 0x141023520
 * name: class_141f1c0b8::class_141f1c0b8 (vtable); C name class_141f1c0b8__ctor
 * 126 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102352d class_141f1cea8::class_141f1cea8
 *   0x141023540 class_141f20180::class_141f20180
 *   0x141023583 InitializeCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1c098 g_141f1c098 stored
 *   0x141f1c0b8 g_141f1c0b8 stored
 *   0x141f1c0e8 g_141f1c0e8 stored
 * constructor candidate of class_141f1c0b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1c0b8__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c0b8; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0xa0_64 */

// 0x141023520 class_141f1c0b8__ctor (126 bytes)
// likely: the result (heuristic)
struct class_141f1c0b8 *class_141f1c0b8__ctor(struct class_141f1c0b8 *this)
{
    void *v1;

    class_141f1cea8__ctor((struct class_141f1cea8 *)this);
    v1 = (void *)this + 24;
    this->vt = (void *)&g_141f1c098;
    class_141f20180__ctor((struct class_141f20180 *)v1);
    this->f0x30_32 = 0xffffffff;
    this->f0x38_64 = 0;
    this->vt = (void *)&g_141f1c0b8;
    this->f0x40_64 = 0;
    *(ptr_u *)v1 = (void *)&g_141f1c0e8;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    InitializeCriticalSection((void *)this + 112) /* likely */;
    this->f0xa0_64 = 0;
    return this;
}
