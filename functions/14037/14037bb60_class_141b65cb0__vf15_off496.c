/* class_141b65cb0::vf15_off496 @ 0x14037bb60
 * name: class_141b65cb0::vf15_off496 (vtable); C name class_141b65cb0__vf15_off496
 * 132 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037bb95 sub_1402d7bd0
 *   0x14037bbbd sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b65cb0 (slot 15 of its table at +0x1f0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 15 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: void class_141b65cb0__vf15_off496(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x14037bb60 class_141b65cb0__vf15_off496 (132 bytes)
// likely: that there is no result (heuristic)
void class_141b65cb0__vf15_off496(struct class_141a681c8 *this, uint64_t a2, uint64_t a3)
{
    void *v1, *v3, *v7;
    int32_t v2, v4, v5;
    uint64_t v6, v8;

    v1 = (void *)this + 1184;
    v2 = *(uint32_u *)v1;
    v3 = (void *)this + 1188;
    v4 = *(uint32_u *)v3;
    v5 = v2 + 1;
    *(uint32_u *)v1 = v5;
    if (v5 > v4) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 8);
        *(uint32_u *)v3 = v6;
        v7 = (void *)this + 1176;
        v8 = *(uint64_u *)v7;
        if (v8 != 0 || (int32_t)v6 >= 1) {
            *(uint64_u *)v7 = sub_140324c10(v8, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(*(uint64_u *)((void *)this + 1176) + ((int64_t)v2 << 3)) = a3;
    return;
}
