/* class_141b811c8::vf92 @ 0x1404097e0
 * name: class_141b811c8::vf92 (vtable); C name class_141b811c8__vf92
 * 175 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140409857 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b811c8 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141b811c8 vtable_141b811c8 [code]
 * interface:
 *   signature: void class_141b811c8__vf92(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b811c8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32 */

// 0x1404097e0 class_141b811c8__vf92 (175 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141b811c8__vf92(struct class_141b811c8 *this, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3;
    int32_t v4, v6;
    void *v5;

    v1 = a5;
    v2 = a6;
    if ((int32_t)this->f0xc0_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + this->f0xb8_64);
        if (v5 != NULL) {
            VCALL(v5, 92)(v5, a2, a3, a4, v1, v2) /* likely */;
        }
        v6 = v4 + 1;
        v3 = v3 + 8;
        v4 = v6;
    } while (v4 < (int32_t)this->f0xc0_32);
    return;
}
