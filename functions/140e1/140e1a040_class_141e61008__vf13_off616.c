/* class_141e61008::vf13_off616 @ 0x140e1a040
 * name: class_141e61008::vf13_off616 (vtable); C name class_141e61008__vf13_off616
 * 85 bytes, 7 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1a071 (indirect)
 *   0x140e1a085 sub_14037ba50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e61008 (slot 13 of its table at +0x268, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 13 of 0x141e616a0 vtable_141e616a0 [code]
 * interface:
 *   signature: void class_141e61008__vf13_off616(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99d28; /* likely: a class, its layout is in types.h */

// 0x140e1a040 class_141e61008__vf13_off616 (85 bytes)
// likely: that there is no result (heuristic)
void class_141e61008__vf13_off616(struct class_141c99d28 *this, void *a2)
{
    void *v1;

    if ((*(uint8_t *)((void *)this + 24) & 1) != 0 && a2 != NULL) {
        v1 = (void *)this - 472;
        if ((uint32_t)VCALL(a2, 229)(a2, v1, 50.0f) /* likely */ != 0) {
            sub_14037ba50(a2 + 960, v1);
        }
    }
    return;
}
