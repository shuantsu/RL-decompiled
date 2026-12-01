/* class_141d35478::vf78 @ 0x140aca830
 * name: class_141d35478::vf78 (vtable); C name class_141d35478__vf78
 * 147 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aca85e (indirect)
 *   0x140aca885 (indirect)
 *   0x140aca8a3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d35478 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141d35478 vtable_141d35478 [code]
 *   slot 78 of 0x141e6ef18 vtable_141e6ef18 [code]
 * interface:
 *   signature: void class_141d35478__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d35478; /* likely: a class, its layout is in types.h */

// 0x140aca830 class_141d35478__vf78 (147 bytes)
// likely: that there is no result (heuristic)
void class_141d35478__vf78(struct class_141d35478 *this, void *a2, uint32_t a3, float a4)
{
    void *v1;

    v1 = (void *)VCALL(a2, 19)(a2, this) /* likely */;
    if (v1 != NULL) {
        if (*(uint64_u *)v1 == 0) {
            this->vt->vf107(this, v1, a2) /* likely */;
            if (*(uint64_u *)v1 == 0) {
                return;
            }
        }
        this->vt->vf108(this, v1, a2, a3, a4) /* likely */;
    }
    return;
}
