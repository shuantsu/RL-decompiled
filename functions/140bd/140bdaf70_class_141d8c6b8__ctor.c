/* class_141d8c6b8::class_141d8c6b8 @ 0x140bdaf70
 * name: class_141d8c6b8::class_141d8c6b8 (vtable); C name class_141d8c6b8__ctor
 * 204 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdafb2 InitializeCriticalSection (import)
 *   0x140bdafc1 SetCriticalSectionSpinCount (import)
 *   0x140bdafcf InitializeCriticalSection (import)
 *   0x140bdafde SetCriticalSectionSpinCount (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141d8c6b8 g_141d8c6b8 stored
 * constructor candidate of class_141d8c6b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d8c6b8__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x58_64, f0x88_64, f0x90_32, f0x94_64, f0x9c_32, f0xa0_32, f0xa8_64, f0xb0_64, f0xb8_32 */

// 0x140bdaf70 class_141d8c6b8__ctor (204 bytes)
// likely: the result (heuristic)
struct class_141d8c6b8 *class_141d8c6b8__ctor(struct class_141d8c6b8 *this)
{
    void *v1, *v2;

    this->vt = (void *)&g_141d8c6b8;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)&g_141a68380;
    v1 = (void *)this + 48;
    InitializeCriticalSection(v1) /* likely */;
    SetCriticalSectionSpinCount(v1, 4000) /* likely */;
    v2 = (void *)this + 96;
    this->f0x58_64 = (uint64_t)&g_141a68380;
    InitializeCriticalSection(v2) /* likely */;
    SetCriticalSectionSpinCount(v2, 4000) /* likely */;
    this->f0x88_64 = 0;
    this->f0x90_32 = 50;
    this->f0x94_64 = 1;
    this->f0x9c_32 = 0;
    this->f0xa0_32 = 1;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    return this;
}
