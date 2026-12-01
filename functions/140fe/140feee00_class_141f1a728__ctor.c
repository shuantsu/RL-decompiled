/* class_141f1a728::class_141f1a728 @ 0x140feee00
 * name: class_141f1a728::class_141f1a728 (vtable); C name class_141f1a728__ctor
 * 104 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feee09 class_141f1a6b8::class_141f1a6b8
 *   0x140feee26 InitializeCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a728 g_141f1a728 stored
 *   0x1425188d0 g_1425188d0 write 8
 * constructor candidate of class_141f1a728 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1a728__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a728; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_8, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64 */

// 0x140feee00 class_141f1a728__ctor (104 bytes)
// likely: the result (heuristic)
struct class_141f1a728 *class_141f1a728__ctor(struct class_141f1a728 *this)
{
    class_141f1a6b8__ctor((struct class_141f1a6b8 *)this);
    this->f0x100_8 = 0;
    this->vt = (void *)&g_141f1a728;
    InitializeCriticalSection((void *)this + 264) /* likely */;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0xf8_64 = 0;
    *(uint64_u *)&g_1425188d0 = 0;
    return this;
}
