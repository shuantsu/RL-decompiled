/* class_141edbcd8::vf2 @ 0x140eaaef0
 * name: class_141edbcd8::vf2 (vtable); C name class_141edbcd8__vf2
 * 224 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaaf25 sub_1403a8120
 *   0x140eaaf32 sub_14030ad50
 *   0x140eaaf4f sub_140324820
 *   0x140eaaf88 sub_1403a8120
 *   0x140eaaf90 class_141eda310::class_141eda310 (2)
 *   0x140eaafaa sub_1403a6970
 *   0x140eaafbd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edb440 g_141edb440 stored
 *   0x141edbc80 g_141edbc80 stored
 *   0x141edbc98 g_141edbc98 stored
 *   0x141edbcd8 g_141edbcd8 stored
 *   0x141edc518 g_141edc518 stored
 *   0x141edc530 g_141edc530 stored
 * class: class_141edbcd8 (slot 2, overrides class_141edb440::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141edbcd8 vtable_141edbcd8 [code]
 * interface:
 *   signature: i64@rax class_141edbcd8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edbcd8; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0xc70_64, f0xc78_64 */

// 0x140eaaef0 class_141edbcd8__vf2 (224 bytes)
// likely: the result (heuristic)
struct class_141edbcd8 *class_141edbcd8__vf2(struct class_141edbcd8 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141edbcd8;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141edc518;
    this->f0x568_64 = (uint64_t)&g_141edc530;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 3296);
    this->f0xc78_64 = 0;
    v2 = this->f0xc70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc70_64 = 0;
    }
    this->vt = (void *)&g_141edb440;
    *(ptr_u *)v1 = (void *)&g_141edbc80;
    this->f0x568_64 = (uint64_t)&g_141edbc98;
    sub_1403a8120(this);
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
