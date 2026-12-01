/* class_141edce08::vf2 @ 0x140eab170
 * name: class_141edce08::vf2 (vtable); C name class_141edce08__vf2
 * 204 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eab1aa sub_1403a8120
 *   0x140eab1c4 sub_140324820
 *   0x140eab1e3 sub_140324820
 *   0x140eab1f2 class_141eda310::class_141eda310 (2)
 *   0x140eab20c sub_1403a6970
 *   0x140eab224 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edce08 g_141edce08 stored
 *   0x141edd648 g_141edd648 stored
 *   0x141edd660 g_141edd660 stored
 * class: class_141edce08 (slot 2, overrides class_141eda310::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141edce08 vtable_141edce08 [code]
 * interface:
 *   signature: i64@rax class_141edce08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edce08; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0xbd0_64, f0xbd8_64, f0xbe0_64, f0xbe8_64 */

// 0x140eab170 class_141edce08__vf2 (204 bytes)
// likely: the result (heuristic)
struct class_141edce08 *class_141edce08__vf2(struct class_141edce08 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141edce08;
    this->class_141a62110_base.vt = (void *)&g_141edd648;
    this->f0x568_64 = (uint64_t)&g_141edd660;
    sub_1403a8120(this);
    this->f0xbe8_64 = 0;
    v1 = this->f0xbe0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xbe0_64 = 0;
    }
    this->f0xbd8_64 = 0;
    v2 = this->f0xbd0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xbd0_64 = 0;
    }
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
