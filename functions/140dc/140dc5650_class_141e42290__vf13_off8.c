/* class_141e42290::vf13_off8 @ 0x140dc5650
 * name: class_141e42290::vf13_off8 (vtable); C name class_141e42290__vf13_off8
 * 86 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc565f GetCapture (import)
 *   0x140dc567b SetCapture (import)
 *   0x140dc5695 ReleaseCapture (import)
 * tail calls:
 *   sub_140dc65b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e42290 (slot 13 of its table at +0x8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 13 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: void class_141e42290__vf13_off8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dc5650 class_141e42290__vf13_off8 (86 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf13_off8(struct class_141c4b9c0 *this, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = GetCapture() /* likely */;
    v2 = *(uint64_u *)((void *)this + 184);
    *(uint32_u *)((void *)this + 1268) = a2;
    if (a2 == 0) {
        if (v1 == v2) {
            ReleaseCapture(v2) /* likely */;
        }
    } else if (v1 != v2) {
        SetCapture(v2) /* likely */;
        sub_140dc65b0(); return;
    }
    return;
}
