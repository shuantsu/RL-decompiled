/* class_142070868::vf92 @ 0x14173ec70
 * name: class_142070868::vf92 (vtable); C name class_142070868__vf92
 * 67 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173eca8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070868 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142070868__vf92(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h */

// 0x14173ec70 class_142070868__vf92 (67 bytes)
// likely: that there is no result (heuristic)
void class_142070868__vf92(struct class_142070868 *this, uint8_t a2, uint32_t a3)
{
    void *v1;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint8_t local_18;
    uint8_t local_17;
    uint16_t local_16;

    if (a3 == 2) {
        v1 = (void *)(uint64_t)this->vt;
        local_17 = a2;
        local_28 = 8192;
        local_20 = 9;
        local_1c = 0;
        local_18 = 0;
        local_16 = 0;
        ((struct class_142070868_vtbl *)v1)->vf101(this, &local_28) /* likely */;
    }
    return;
}
