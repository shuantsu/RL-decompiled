/* class_141a68378::class_141a68378 (2) @ 0x14032bfd0
 * name: class_141a68378::class_141a68378 (2) (vtable); C name class_141a68378__ctor_2
 * 217 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032bff1 TryEnterCriticalSection (import)
 *   0x14032bfff EnterCriticalSection (import)
 *   0x14032c009 LeaveCriticalSection (import)
 *   0x14032c013 TryEnterCriticalSection (import)
 *   0x14032c021 EnterCriticalSection (import)
 *   0x14032c02b LeaveCriticalSection (import)
 *   0x14032c04c (indirect)
 *   0x14032c06d DeleteCriticalSection (import)
 *   0x14032c085 DeleteCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 * constructor candidate of class_141a68378 [likely: installs]
 * interface:
 *   signature: void class_141a68378__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68378; /* likely: a class, its layout is in types.h */

struct s_14032bfd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14032bfd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032bfd0_32) == 16, "");

// 0x14032bfd0 class_141a68378__ctor_2 (217 bytes)
// likely: that there is no result (heuristic)
void class_141a68378__ctor_2(struct class_141a68378 *this)
{
    void *v1, *v2, *v3, *v6;
    struct s_14032bfd0_32 *v4, *v5;

    v1 = (void *)this + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */;
    v2 = (void *)this + 56;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    LeaveCriticalSection(v2) /* likely */;
    v3 = (void *)this + 96;
    v4 = *(ptr_u *)v3;
    while (v4 != NULL) {
        v5 = (struct s_14032bfd0_32 *)v4->f0x8_64;
        VCALL(v4, 0)(v4, 1) /* likely */;
        v4 = v5;
    }
    *(uint64_u *)v3 = 0;
    v6 = (void *)this + 48;
    *(ptr_u *)v6 = (void *)&g_141a68380;
    DeleteCriticalSection(v2) /* likely */;
    *(ptr_u *)v6 = (void *)&g_141a68378;
    this->vt = (void *)&g_141a68380;
    DeleteCriticalSection(v1) /* likely */;
    this->vt = (void *)&g_141a68378;
    return;
}
