/* class_141be26f8::vf1 @ 0x140523950
 * name: class_141be26f8::vf1 (vtable); C name class_141be26f8__vf1
 * 476 bytes, 12 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405239b3 (indirect)
 *   0x1405239c3 sub_1403dea10
 *   0x1405239dd (indirect)
 *   0x140523a1f (indirect)
 *   0x140523a2c sub_140512f80
 *   0x140523a46 (indirect)
 *   0x140523a7d (indirect)
 *   0x140523a8d sub_1403dea10
 *   0x140523aa7 (indirect)
 *   0x140523ae9 (indirect)
 *   0x140523af6 sub_140512f80
 *   0x140523b10 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bd99f8 u"PitchTekColorSurface"
 *   0x141bd9a28 u"PitchTekDataSurface"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b0 g_1424f69b0 read 4
 * class: class_141be26f8 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141be26f8 vtable_141be26f8 [code]
 * interface:
 *   signature: void class_141be26f8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141be26f8::vf10 at 0x14052f6da, through class_141be26f8::vf1 (vf1_DumpTempAllocsToFile)
 */
struct class_141be26f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x2c_32, f0x38_64, f0x48_64 */

// 0x140523950 class_141be26f8__vf1 (476 bytes)
// likely: that there is no result (heuristic)
void class_141be26f8__vf1(struct class_141be26f8 *this)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v7, *v10, *v12, *v13, *v15, *v17, *v20;
    uint64_t v4, v6, v8, v9, v11, v14, v16, v18, v19;
    uint8_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f69b0 == 0) {
        return;
    }
    v1 = this->f0x28_32;
    if (v1 == 0 && this->f0x2c_32 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    v3 = *(ptr_u *)v2;
    local_10 = 0;
    local_18 = 2;
    *(uint32_u *)local_20 = 1;
    local_28 = 2;
    VTCALL(v3, 34)(v2, &shadow_1, v1) /* likely */;
    sub_1403dea10((void *)this + 56, &shadow_1);
    v4 = shadow_1;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 225)(v5, v4) /* likely */;
    }
    v6 = this->f0x28_32;
    v7 = *(ptr_u *)&g_1424f43b0;
    v8 = *(uint64_u *)(*(uint64_u *)v7 + 480);
    local_10 = (uint64_t)u"PitchTekColorSurface";
    local_18 = 0;
    *(uint64_u *)local_20 = this->f0x38_64;
    local_28 = 2;
    ((fn_t)v8)(v7, &shadow_1, v6) /* likely */;
    sub_140512f80((void *)this + 64, &shadow_1);
    v9 = shadow_1;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 227)(v10, v9) /* likely */;
    }
    v11 = this->f0x2c_32;
    v12 = *(ptr_u *)&g_1424f43b0;
    v13 = *(ptr_u *)v12;
    local_10 = 0;
    local_18 = 2;
    *(uint32_u *)local_20 = 1;
    local_28 = 2;
    VTCALL(v13, 34)(v12, &shadow_1, v11) /* likely */;
    sub_1403dea10((void *)this + 72, &shadow_1);
    v14 = shadow_1;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 225)(v15, v14) /* likely */;
    }
    v16 = this->f0x2c_32;
    v17 = *(ptr_u *)&g_1424f43b0;
    v18 = *(uint64_u *)(*(uint64_u *)v17 + 480);
    local_10 = (uint64_t)u"PitchTekDataSurface";
    local_18 = 0;
    *(uint64_u *)local_20 = this->f0x48_64;
    local_28 = 2;
    ((fn_t)v18)(v17, &shadow_1, v16) /* likely */;
    sub_140512f80((void *)this + 80, &shadow_1);
    v19 = shadow_1;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 227)(v20, v19) /* likely */;
    }
    return;
}
