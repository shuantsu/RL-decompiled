/* class_141f23bc0::class_141f23bc0 @ 0x1410a5400
 * name: class_141f23bc0::class_141f23bc0 (vtable); C name class_141f23bc0__ctor
 * 119 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5410 class_141f24338::class_141f24338
 *   0x1410a543c InitializeCriticalSection (import)
 *   0x1410a5449 class_141f24368::class_141f24368
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23bc0 g_141f23bc0 stored
 * constructor candidate of class_141f23bc0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f23bc0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23bc0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x90_64, f0x428_64, f0x43c_32, f0x440_32 */

// 0x1410a5400 class_141f23bc0__ctor (119 bytes)
// likely: the result (heuristic)
struct class_141f23bc0 *class_141f23bc0__ctor(struct class_141f23bc0 *this, uint64_t a2)
{
    class_141f24338__ctor((struct class_141f24338 *)this);
    this->vt = (void *)&g_141f23bc0;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    InitializeCriticalSection((void *)this + 152) /* likely */;
    class_141f24368__ctor((struct class_141f24368 *)((uint64_t)this + 192));
    this->f0x428_64 = a2;
    this->f0x43c_32 = 0xffffffff;
    this->f0x440_32 = 0;
    return this;
}
