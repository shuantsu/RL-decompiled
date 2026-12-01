/* class_141bd2598::vf2 @ 0x1404c89e0
 * name: class_141bd2598::vf2 (vtable); C name class_141bd2598__vf2
 * 213 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c89fe sub_1403a8120
 *   0x1404c8a18 sub_140324820
 *   0x1404c8a37 sub_140324820
 *   0x1404c8a4a sub_1402d35a0
 *   0x1404c8a5f sub_140324820
 *   0x1404c8a6b class_141b72ed8::class_141b72ed8 (3)
 *   0x1404c8a85 sub_1403a6970
 *   0x1404c8a9d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd2598 g_141bd2598 stored
 * class: class_141bd2598 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bd2598 vtable_141bd2598 [code]
 * interface:
 *   signature: i64@rax class_141bd2598__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd2598; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64 */

// 0x1404c89e0 class_141bd2598__vf2 (213 bytes)
// likely: the result (heuristic)
struct class_141bd2598 *class_141bd2598__vf2(struct class_141bd2598 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141bd2598;
    sub_1403a8120(this);
    this->f0xb8_64 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xa0_64 = 0;
    }
    sub_1402d35a0((void *)this + 144);
    this->f0x80_64 = 0;
    v3 = this->f0x78_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
