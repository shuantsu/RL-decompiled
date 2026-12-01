/* class_142070868::vf72 @ 0x14173e050
 * name: class_142070868::vf72 (vtable); C name class_142070868__vf72
 * 76 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173e085 (indirect)
 *   0x14173e093 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070868 (slot 72, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 72 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf72(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x14173e050 class_142070868__vf72 (76 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf72(struct class_142070868 *this, uint8_t a2)
{
    uint8_t v1;
    void *v2, *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint32_t local_18;

    if (a2 != 0) {
        v1 = this->f0x6d_8;
        if (v1 != 0) {
            local_28 = 2;
            local_20 = 0;
            local_1c = 0;
            v2 = (void *)this + ((uint64_t)v1 << 2);
            local_18 = 0xff00;
            v3 = (void *)VCALL(v2, 3)(v2, 0) /* likely */;
            VCALL(v3, 8)(v3, &local_28) /* likely */;
        }
    }
    return;
}
