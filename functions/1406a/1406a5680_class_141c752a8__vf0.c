/* class_141c752a8::vf0 @ 0x1406a5680
 * name: class_141c752a8::vf0 (vtable); C name class_141c752a8__vf0
 * 179 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1406a56b2 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1406a56df sub_1417096b8
 *   0x1406a5723 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1406a5680: likely: the text leaves out a computation its likely facts hide: add at 0x1406a56cb from shl at 0x1406a56cb (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1406a56df
 * globals:
 *   0x141b7b3e0 g_141b7b3e0 stored
 *   0x141c752a8 g_141c752a8 stored
 * class: class_141c752a8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141c752a8 vtable_141c752a8 [code]
 * interface:
 *   signature: i64@rax class_141c752a8__vf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c752a8; /* likely: a class, its layout is in types.h */

// 0x1406a5680 class_141c752a8__vf0 (179 bytes)
// likely: the result (heuristic)
uint64_t class_141c752a8__vf0(struct class_141c752a8 *this, uint32_t a2)
{
    void *v1;
    uint128_t v2;

    if ((a2 & 2) == 0) {
        this->vt = (void *)&g_141c752a8;
        this->vt = (void *)&g_141b7b3e0;
        if ((a2 & 1) != 0) {
            sub_14038f780();
        }
        v1 = (void *)this;
    } else {
        v1 = (void *)this - 8;
        eh_vector_destructor_iterator(this, 8, *(uint64_u *)v1, Scaleform__AcquireInterface__dtor, /*out xmm0*/ &v2);
        if ((a2 & 1) != 0) {
            sub_14038f780(v1, (*(uint64_u *)v1 << 3) + 8, v2);
        }
    }
    return (uint64_t)v1;
}
