/* class_141f24338::class_141f24338 @ 0x1410ab340
 * name: class_141f24338::class_141f24338 (vtable); C name class_141f24338__ctor
 * 80 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab361 InitializeCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f24338 g_141f24338 stored
 * constructor candidate of class_141f24338 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f24338__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24338; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x6c_8 */

// 0x1410ab340 class_141f24338__ctor (80 bytes)
// likely: the result (heuristic)
struct class_141f24338 *class_141f24338__ctor(struct class_141f24338 *this)
{
    this->vt = (void *)&g_141f24338;
    this->f0x10_64 = 0;
    InitializeCriticalSection((void *)this + 24) /* likely */;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x6c_8 = 0;
    return this;
}
