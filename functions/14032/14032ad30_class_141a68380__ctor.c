/* class_141a68380::class_141a68380 @ 0x14032ad30
 * name: class_141a68380::class_141a68380 (vtable); C name class_141a68380__ctor
 * 109 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032ad50 InitializeCriticalSection (import)
 *   0x14032ad5f SetCriticalSectionSpinCount (import)
 *   0x14032ad6d InitializeCriticalSection (import)
 *   0x14032ad7c SetCriticalSectionSpinCount (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 * constructor candidate of class_141a68380 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a68380__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68380; /* likely: a class, its layout is in types.h */

// 0x14032ad30 class_141a68380__ctor (109 bytes)
// likely: the result (heuristic)
struct class_141a68380 *class_141a68380__ctor(struct class_141a68380 *this)
{
    void *v1, *v2;

    this->vt = (void *)&g_141a68380;
    v1 = (void *)this + 8;
    InitializeCriticalSection(v1) /* likely */;
    SetCriticalSectionSpinCount(v1, 4000) /* likely */;
    v2 = (void *)this + 56;
    *(ptr_u *)((void *)this + 48) = (void *)&g_141a68380;
    InitializeCriticalSection(v2) /* likely */;
    SetCriticalSectionSpinCount(v2, 4000) /* likely */;
    *(uint64_u *)((void *)this + 96) = 0;
    return this;
}
