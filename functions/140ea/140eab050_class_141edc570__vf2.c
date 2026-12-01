/* class_141edc570::vf2 @ 0x140eab050
 * name: class_141edc570::vf2 (vtable); C name class_141edc570__vf2
 * 204 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eab085 sub_1403a8120
 *   0x140eab092 sub_14030ad50
 *   0x140eab09f sub_14030ad50
 *   0x140eab0ac sub_14030ad50
 *   0x140eab0b9 sub_14030ad50
 *   0x140eab0c6 sub_14030ad50
 *   0x140eab0d3 sub_14030ad50
 *   0x140eab0dc class_141eda310::class_141eda310 (2)
 *   0x140eab0f6 sub_1403a6970
 *   0x140eab109 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edc570 g_141edc570 stored
 *   0x141edcdb0 g_141edcdb0 stored
 *   0x141edcdc8 g_141edcdc8 stored
 * class: class_141edc570 (slot 2, overrides class_141eda310::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141edc570 vtable_141edc570 [code]
 * interface:
 *   signature: i64@rax class_141edc570__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edc570; /* likely: a class, its layout is in types.h; fields used here: f0x568_64 */

// 0x140eab050 class_141edc570__vf2 (204 bytes)
// likely: the result (heuristic)
struct class_141edc570 *class_141edc570__vf2(struct class_141edc570 *this, uint8_t a2)
{
    this->vt = (void *)&g_141edc570;
    this->class_141a62110_base.vt = (void *)&g_141edcdb0;
    this->f0x568_64 = (uint64_t)&g_141edcdc8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 3304);
    sub_14030ad50((void *)this + 3272);
    sub_14030ad50((void *)this + 3240);
    sub_14030ad50((void *)this + 3208);
    sub_14030ad50((void *)this + 3176);
    sub_14030ad50((void *)this + 3144);
    class_141eda310__ctor_2((struct class_141eda310 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
