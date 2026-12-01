/* class_141f1a6b8::class_141f1a6b8 @ 0x140fe7820
 * name: class_141f1a6b8::class_141f1a6b8 (vtable); C name class_141f1a6b8__ctor
 * 157 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe7837 sub_140fe42c0
 *   0x140fe7840 InitializeCriticalSection (import)
 *   0x140fe78af sub_141050cd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a6b8 g_141f1a6b8 stored
 * constructor candidate of class_141f1a6b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1a6b8__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_32, f0xa0_64, f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_64, f0xc8_32, f0xd0_64, f0xd8_64, f0xe0_8, f0xe4_32, f0xe8_8 */

// 0x140fe7820 class_141f1a6b8__ctor (157 bytes)
// likely: the result (heuristic)
struct class_141f1a6b8 *class_141f1a6b8__ctor(struct class_141f1a6b8 *this)
{
    this->vt = (void *)&g_141f1a6b8;
    sub_140fe42c0((void *)this + 8);
    InitializeCriticalSection((void *)this + 96) /* likely */;
    this->f0xe4_32 = 1;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_8 = 0;
    this->f0xe8_8 = 0;
    sub_141050cd0((void *)this + 240);
    return this;
}
