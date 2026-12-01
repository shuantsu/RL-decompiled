/* class_141e9fb20::vf2 @ 0x140eab240
 * name: class_141e9fb20::vf2 (vtable); C name class_141e9fb20__vf2
 * 190 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eab25e sub_1403a8120
 *   0x140eab26b sub_14030ad50
 *   0x140eab286 sub_140324820
 *   0x140eab2a5 sub_140324820
 *   0x140eab2b4 class_141b7eaa0::class_141b7eaa0
 *   0x140eab2ce sub_1403a6970
 *   0x140eab2e6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e9fb20 g_141e9fb20 stored
 * class: class_141e9fb20 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e9fb20 vtable_141e9fb20 [code]
 * interface:
 *   signature: i64@rax class_141e9fb20__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9fb20; /* likely: a class, its layout is in types.h; fields used here: f0x298_64, f0x2a0_64, f0x2c8_64, f0x2d0_64 */

// 0x140eab240 class_141e9fb20__vf2 (190 bytes)
// likely: the result (heuristic)
struct class_141e9fb20 *class_141e9fb20__vf2(struct class_141e9fb20 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e9fb20;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 832);
    this->f0x2d0_64 = 0;
    v1 = this->f0x2c8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2c8_64 = 0;
    }
    this->f0x2a0_64 = 0;
    v2 = this->f0x298_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x298_64 = 0;
    }
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
