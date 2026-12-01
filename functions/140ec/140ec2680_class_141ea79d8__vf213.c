/* class_141ea79d8::vf213 @ 0x140ec2680
 * name: class_141ea79d8::vf213 (vtable); C name class_141ea79d8__vf213
 * 57 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec269e (indirect)
 * tail calls:
 *   sub_140ec5220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea79d8 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 213 of 0x141ea79d8 vtable_141ea79d8 [code]
 *   slot 213 of 0x141ea8098 vtable_141ea8098 [code]
 * interface:
 *   signature: void class_141ea79d8__vf213(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea79d8; /* likely: a class, its layout is in types.h */

// 0x140ec2680 class_141ea79d8__vf213 (57 bytes)
// likely: that there is no result (heuristic)
void class_141ea79d8__vf213(struct class_141ea79d8 *this, uint128_t a2)
{
    if (!f32_unordered(as_f32((uint32_t)a2), 0.0f) && !f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
        this->vt->vf215(this) /* likely */;
    }
    sub_140ec5220(this, a2); return;
}
