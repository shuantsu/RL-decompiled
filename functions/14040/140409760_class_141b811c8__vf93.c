/* class_141b811c8::vf93 @ 0x140409760
 * name: class_141b811c8::vf93 (vtable); C name class_141b811c8__vf93
 * 120 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404097a9 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b811c8 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141b811c8 vtable_141b811c8 [code]
 * interface:
 *   signature: void class_141b811c8__vf93(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b811c8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32 */

// 0x140409760 class_141b811c8__vf93 (120 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141b811c8__vf93(struct class_141b811c8 *this, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)this->f0xc0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0xb8_64);
        if (v3 != NULL) {
            VCALL(v3, 93)(v3, a2, a3) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0xc0_32);
    return;
}
