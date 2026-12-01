/* class_141ba3d68::vf2 @ 0x140492610
 * name: class_141ba3d68::vf2 (vtable); C name class_141ba3d68__vf2
 * 240 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049262e sub_1403a8120
 *   0x14049263a sub_140300700
 *   0x140492654 sub_140324820
 *   0x140492667 sub_14048ef30
 *   0x140492673 sub_14048ef30
 *   0x140492686 sub_1403a8120
 *   0x140492698 sub_140324820
 *   0x1404926ae sub_1403a8120
 *   0x1404926b6 class_141b72ed8::class_141b72ed8 (3)
 *   0x1404926d0 sub_1403a6970
 *   0x1404926e8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141b84018 g_141b84018 stored
 *   0x141ba3d68 g_141ba3d68 stored
 * class: class_141ba3d68 (slot 2, overrides class_141b84018::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ba3d68 vtable_141ba3d68 [code]
 * interface:
 *   signature: i64@rax class_141ba3d68__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3d68; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xc0_64, f0xc8_64 */

// 0x140492610 class_141ba3d68__vf2 (240 bytes)
// likely: the result (heuristic)
struct class_141ba3d68 *class_141ba3d68__vf2(struct class_141ba3d68 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ba3d68;
    sub_1403a8120(this);
    sub_140300700((void *)this + 216);
    this->f0xc8_64 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc0_64 = 0;
    }
    sub_14048ef30((void *)this + 176);
    sub_14048ef30((void *)this + 160);
    this->vt = (void *)&g_141b84018;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v2 = this->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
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
