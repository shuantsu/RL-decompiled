/* class_141bad458::vf4 @ 0x1404b4a00
 * name: class_141bad458::vf4 (vtable); C name class_141bad458__vf4
 * 297 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b4a43 (indirect)
 *   0x1404b4a65 (indirect)
 *   0x1404b4a86 (indirect)
 *   0x1404b4aa0 (indirect)
 *   0x1404b4ac5 (indirect)
 *   0x1404b4ad5 memcpy (import)
 *   0x1404b4ae8 (indirect)
 *   0x1404b4b0d sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141bad458 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141bad458 vtable_141bad458 [code]
 * interface:
 *   signature: void class_141bad458__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bad458; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x38_32, f0x3c_32 */

// 0x1404b4a00 class_141bad458__vf4 (297 bytes)
// likely: that there is no result (heuristic)
void class_141bad458__vf4(struct class_141bad458 *this)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v8, *v10, *v12;
    uint64_t v3, v4, v5, v9, v11, v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x38_32 << 4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 28)(v2, &shadow_0, v1, 0, 1) /* likely */;
    v3 = shadow_0;
    v4 = this->f0x28_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 202)(v6, v3) /* likely */;
        v5 = shadow_0;
    }
    this->f0x28_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v4) /* likely */;
        v5 = shadow_0;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v5) /* likely */;
    }
    v9 = this->f0x28_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        v11 = VCALL(v10, 29)(v10, v9, 0, v1, 0) /* likely */;
        memcpy(v11, this->f0x30_64, v1) /* likely */;
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 30)(v12, this->f0x28_64) /* likely */;
        this->f0x38_32 = 0;
        if (this->f0x3c_32 != 0) {
            this->f0x3c_32 = 0;
            v13 = this->f0x30_64;
            if (v13 != 0) {
                this->f0x30_64 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        }
    }
    return;
}
