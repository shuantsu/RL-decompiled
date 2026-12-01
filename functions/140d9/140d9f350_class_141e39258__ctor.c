/* class_141e39258::class_141e39258 @ 0x140d9f350
 * name: class_141e39258::class_141e39258 (vtable); C name class_141e39258__ctor
 * 344 bytes, 4 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9f370 class_141b72ed8::class_141b72ed8 (2)
 *   0x140d9f3c2 InitializeCriticalSection (import)
 *   0x140d9f3d4 SetCriticalSectionSpinCount (import)
 *   0x140d9f3f6 InitializeCriticalSection (import)
 *   0x140d9f408 SetCriticalSectionSpinCount (import)
 *   0x140d9f460 InitializeCriticalSection (import)
 *   0x140d9f472 SetCriticalSectionSpinCount (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e39258 g_141e39258 stored
 * constructor candidate of class_141e39258 [likely: installs]
 * interface:
 *   signature: void class_141e39258__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e39258; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xe0_64, f0xe8_64, f0xf0_64, f0x120_64, f0x128_64, f0x138_64, f0x140_64, f0x148_64, … (26 in all) */

// 0x140d9f350 class_141e39258__ctor (344 bytes)
// likely: that there is no result (heuristic)
void class_141e39258__ctor(struct class_141e39258 *this)
{
    void *v1, *v2, *v3;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141e39258;
        this->f0x68_64 = 0;
        v1 = (void *)this + 184;
        this->f0x60_64 = (uint64_t)&g_141b5d378;
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->f0x80_64 = 0;
        this->f0xa0_64 = 0;
        this->f0xa8_64 = 0;
        this->f0xb0_64 = (uint64_t)&g_141a68380;
        InitializeCriticalSection(v1) /* likely */;
        SetCriticalSectionSpinCount(v1, 4000) /* likely */;
        v2 = (void *)this + 248;
        this->f0xe0_64 = 0;
        this->f0xe8_64 = 0;
        this->f0xf0_64 = (uint64_t)&g_141a68380;
        InitializeCriticalSection(v2) /* likely */;
        SetCriticalSectionSpinCount(v2, 4000) /* likely */;
        this->f0x120_64 = 0;
        v3 = (void *)this + 392;
        this->f0x128_64 = 0;
        this->f0x138_64 = 0;
        this->f0x140_64 = 0;
        this->f0x148_64 = 0;
        this->f0x150_64 = 0;
        this->f0x158_64 = 0;
        this->f0x160_64 = 0;
        this->f0x170_32 = 0;
        this->f0x174_32 = 0;
        this->f0x180_64 = (uint64_t)&g_141a68380;
        InitializeCriticalSection(v3) /* likely */;
        SetCriticalSectionSpinCount(v3, 4000) /* likely */;
        this->f0x168_64 = 0;
        this->f0x178_32 = 0;
        this->f0x1e8_64 = 0;
        this->f0x1f0_64 = 0;
    }
    return;
}
