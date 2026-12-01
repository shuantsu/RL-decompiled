/* class_141b78c28::class_141b78c28 @ 0x1403c5ca0
 * name: class_141b78c28::class_141b78c28 (vtable); C name class_141b78c28__ctor
 * 126 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c5ce0 GetCurrentThreadId (import)
 *   0x1403c5cfb InitializeCriticalSection (import)
 *   0x1403c5d0a SetCriticalSectionSpinCount (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141b78c28 g_141b78c28 stored
 * constructor candidate of class_141b78c28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b78c28__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_64 */

// 0x1403c5ca0 class_141b78c28__ctor (126 bytes)
// likely: the result (heuristic)
struct class_141b78c28 *class_141b78c28__ctor(struct class_141b78c28 *this)
{
    uint64_t v1;
    void *v2;

    this->f0x8_64 = 1;
    this->vt = (void *)&g_141b78c28;
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    v1 = GetCurrentThreadId() /* likely */;
    this->f0x4c_32 = 0;
    v2 = (void *)this + 88;
    this->f0x48_32 = v1;
    this->f0x50_64 = (uint64_t)&g_141a68380;
    InitializeCriticalSection(v2) /* likely */;
    SetCriticalSectionSpinCount(v2, 4000) /* likely */;
    return this;
}
