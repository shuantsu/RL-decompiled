/* class_142097438::vf62 @ 0x1418958d0
 * name: class_142097438::vf62 (vtable); C name class_142097438__vf62
 * 91 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189591c acosf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_142097438 (slot 62, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 62 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: void class_142097438__vf62(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_32, f0x1a4_32 */

// 0x1418958d0 class_142097438__vf62 (91 bytes)
// likely: that there is no result (heuristic)
void class_142097438__vf62(struct class_142097438 *this, void *a2, void *a3)
{
    float v1;

    *(uint32_u *)a2 = this->f0x1a0_32;
    v1 = this->f0x1a4_f32;
    if (v1 >= 1.0f) {
        *(uint32_u *)a3 = 0;
        return;
    }
    if (v1 > -1.0f) {
        *(uint32_u *)a3 = (uint32_t)acosf(v1) /* likely */;
        return;
    }
    *(uint32_u *)a3 = 0x40490fdb;
    return;
}
