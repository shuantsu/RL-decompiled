/* class_141b9cd78::vf16 @ 0x14093dd80
 * name: class_141b9cd78::vf16 (vtable); C name class_141b9cd78__vf16
 * 701 bytes, 10 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093de6b sqrt (import)
 *   0x14093df5d sqrt (import)
 *   0x14093dfe8 sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9cd78 (slot 16, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 16 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 16 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 16 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 16 of 0x141bad690 vtable_141bad690 [code]
 *   slot 16 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 16 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 16 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 16 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: void class_141b9cd78__vf16(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x128_32, f0x12c_32, f0x130_32 */

// 0x14093dd80 class_141b9cd78__vf16 (701 bytes)
// likely: that there is no result (heuristic)
void class_141b9cd78__vf16(struct class_141b9cd78 *this)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v39;
    uint128_t v7, v31, v38;
    double v8, v32;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = this->f0x20_f32;
    v2 = this->f0x30_f32 * 0.0f + v1 + this->f0x40_f32 * 0.0f + this->f0x50_f32 * 0.0f;
    v3 = this->f0x34_f32 * 0.0f + this->f0x24_f32 + this->f0x44_f32 * 0.0f + this->f0x54_f32 * 0.0f;
    v4 = v3 * v3;
    v5 = this->f0x38_f32 * 0.0f + this->f0x28_f32 + this->f0x48_f32 * 0.0f + this->f0x58_f32 * 0.0f;
    v6 = v5 * v5;
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v2 * v2 + v4 + v6));
    if (0.0 > as_f64((uint64_t)v7)) {
        v8 = as_f64((uint64_t)sqrt(v7, v7, v6, v4) /* likely */);
    } else {
        v8 = as_f64((uint64_t)v_fsqrt64x2(v7));
    }
    v9 = v1 * 0.0f;
    this->f0x128_f32 = (float)v8;
    v10 = this->f0x40_f32;
    v11 = this->f0x24_f32;
    v12 = this->f0x28_f32;
    v13 = this->f0x30_f32;
    v14 = this->f0x34_f32;
    v15 = this->f0x38_f32;
    v16 = this->f0x50_f32;
    v17 = this->f0x54_f32;
    v18 = this->f0x58_f32;
    shadow_0 = as_u32(v10);
    v19 = v11 * 0.0f;
    v20 = v12 * 0.0f;
    v21 = this->f0x44_f32;
    shadow_1 = as_u32(v21);
    v22 = v16 * 0.0f;
    v23 = v17 * 0.0f;
    v24 = this->f0x48_f32;
    v25 = v9 + v13 + v10 * 0.0f + v22;
    shadow_2 = as_u32(v24);
    v26 = v19 + v14 + v21 * 0.0f + v23;
    v27 = v18 * 0.0f;
    v28 = v20 + v15 + v24 * 0.0f + v27;
    v29 = v28 * v28;
    v30 = v26 * v26 + v25 * v25 + v29;
    v31 = v_fconvert32to64x2((uint64_t)as_u32(v30));
    if (0.0 > as_f64((uint64_t)v31)) {
        v32 = as_f64((uint64_t)sqrt(v31, v29, v30) /* likely */);
    } else {
        v32 = as_f64((uint64_t)v_fsqrt64x2(v31));
    }
    v33 = v14 * 0.0f + v19 + as_f32(shadow_1);
    v34 = v13 * 0.0f + v9 + as_f32(shadow_0);
    this->f0x12c_f32 = (float)v32;
    v35 = v33 + v23;
    v36 = v34 + v22;
    v37 = v15 * 0.0f + v20 + as_f32(shadow_2) + v27;
    v38 = v_fconvert32to64x2((uint64_t)as_u32(v35 * v35 + v36 * v36 + v37 * v37));
    if (0.0 > as_f64((uint64_t)v38)) {
        v39 = (float)as_f64((uint64_t)sqrt(v38) /* likely */);
    } else {
        v39 = as_f32((uint32_t)v_fconvert64to32x2(v_fsqrt64x2(v38)));
    }
    this->f0x130_f32 = v39;
    return;
}
