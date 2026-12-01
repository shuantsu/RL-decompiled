/* class_141f24728::class_141f24728 @ 0x1410b0e30
 * name: class_141f24728::class_141f24728 (vtable); C name class_141f24728__ctor
 * 112 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b0e4d class_141f20fe0::class_141f20fe0
 *   0x1410b0e8d memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f24608 g_141f24608 stored
 *   0x141f24728 g_141f24728 stored
 * constructor candidate of class_141f24728 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f24728__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24728; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xc0_8, f0x110_64, f0x118_64, f0x120_64, f0x128_32 */

// 0x1410b0e30 class_141f24728__ctor (112 bytes)
// likely: the result (heuristic)
struct class_141f24728 *class_141f24728__ctor(struct class_141f24728 *this)
{
    this->vt = (void *)&g_141f24728;
    class_141f20fe0__ctor((struct class_141f20fe0 *)&this->f0x8_64, 0);
    this->f0x8_64 = (uint64_t)&g_141f24608;
    this->f0xc0_8 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    memset((void *)this + 96, 0, 176) /* likely */;
    return this;
}
