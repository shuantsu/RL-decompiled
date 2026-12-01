/* class_141e187a0::class_141e187a0 @ 0x140d14ba0
 * name: class_141e187a0::class_141e187a0 (vtable); C name class_141e187a0__ctor
 * 90 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d14ba9 class_141c070c0::class_141c070c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e187a0 g_141e187a0 stored
 * constructor candidate of class_141e187a0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e187a0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e187a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_32, f0x78_32 */

// 0x140d14ba0 class_141e187a0__ctor (90 bytes)
// likely: the result (heuristic)
struct class_141e187a0 *class_141e187a0__ctor(struct class_141e187a0 *this)
{
    class_141c070c0__ctor((struct class_141c070c0 *)this);
    this->vt = (void *)&g_141e187a0;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_32 = 0;
    return this;
}
