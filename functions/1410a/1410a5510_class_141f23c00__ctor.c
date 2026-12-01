/* class_141f23c00::class_141f23c00 @ 0x1410a5510
 * name: class_141f23c00::class_141f23c00 (vtable); C name class_141f23c00__ctor
 * 106 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a551d class_141f24330::class_141f24330
 *   0x1410a553e InitializeCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23c00 g_141f23c00 stored
 * constructor candidate of class_141f23c00 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f23c00__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23c00; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x60_64, f0x68_64, f0x70_32, f0x74_8, f0x7c_64, f0x84_32, f0x88_8 */

// 0x1410a5510 class_141f23c00__ctor (106 bytes)
// likely: the result (heuristic)
struct class_141f23c00 *class_141f23c00__ctor(struct class_141f23c00 *this)
{
    class_141f24330__ctor((struct class_141f24330 *)this);
    this->vt = (void *)&g_141f23c00;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    InitializeCriticalSection((void *)this + 48) /* likely */;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 1;
    this->f0x74_8 = 50;
    this->f0x7c_64 = 2;
    this->f0x84_32 = 0;
    this->f0x88_8 = 0;
    return this;
}
