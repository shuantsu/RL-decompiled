/* class_141c1c4d8::vf2 @ 0x1405ac9a0
 * name: class_141c1c4d8::vf2 (vtable); C name class_141c1c4d8__vf2
 * 196 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ac9b9 sub_1403a8120
 *   0x1405ac9c5 sub_140300700
 *   0x1405ac9d1 sub_140300700
 *   0x1405ac9ed sub_140324820
 *   0x1405aca04 sub_140300700
 *   0x1405aca10 sub_1405a8a50
 *   0x1405aca1c sub_1405a8a50
 *   0x1405aca24 class_141b72ed8::class_141b72ed8 (3)
 *   0x1405aca3e sub_1403a6970
 *   0x1405aca51 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c1c4d8 g_141c1c4d8 stored
 * class: class_141c1c4d8 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c1c4d8 vtable_141c1c4d8 [code]
 * interface:
 *   signature: i64@rax class_141c1c4d8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1c4d8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

// 0x1405ac9a0 class_141c1c4d8__vf2 (196 bytes)
// likely: the result (heuristic)
struct class_141c1c4d8 *class_141c1c4d8__vf2(struct class_141c1c4d8 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141c1c4d8;
    sub_1403a8120(this);
    sub_140300700((void *)this + 248);
    sub_140300700((void *)this + 216);
    this->f0xd0_64 = 0;
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc8_64 = 0;
    }
    sub_140300700((void *)this + 160);
    sub_1405a8a50((void *)this + 144);
    sub_1405a8a50((void *)this + 128);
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
