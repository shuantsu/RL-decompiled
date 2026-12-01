/* class_141d097c8::vf4_off256 @ 0x1409e0560
 * name: class_141d097c8::vf4_off256 (vtable); C name class_141d097c8__vf4_off256
 * 28 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d097c8 (slot 4 of its table at +0x100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 4 of 0x141d09a90 vtable_141d09a90 [code]
 * interface:
 *   signature: void class_141d097c8__vf4_off256(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c518; /* likely: a class, its layout is in types.h */

// 0x1409e0560 class_141d097c8__vf4_off256 (28 bytes)
// likely: parameter a3 (heuristic)
void class_141d097c8__vf4_off256(struct class_141a8c518 *this, uint32_t a2, uint64_t a3)
{
    void *v1;

    if (a2 == 50) {
        v1 = *(ptr_u *)((void *)this + 32);
        if (v1 != NULL) {
            VCALL(v1, 83)(v1, a3, a3) /* likely */; return;
        }
    }
    return;
}
