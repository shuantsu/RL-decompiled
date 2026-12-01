/* class_141cf94b8::vf84 @ 0x1409a2390
 * name: class_141cf94b8::vf84 (vtable); C name class_141cf94b8__vf84
 * 430 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a23a3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409a24c8 sub_140983f60
 *   0x1409a24d8 (indirect)
 *   0x1409a2527 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cf94b8 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141cf94b8 vtable_141cf94b8 [code]
 * interface:
 *   signature: void class_141cf94b8__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters likely, at least these (an indirect call may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf94b8; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32, f0xc0_64, f0xf0_32, f0xf0_64, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x108_64, f0x10c_32, f0x110_32 */

// 0x1409a2390 class_141cf94b8__vf84 (430 bytes)
// likely: that there is no result (heuristic)
void class_141cf94b8__vf84(struct class_141cf94b8 *this, float a2)
{
    uint64_t r8; // = r8 at entry
    uint32_t v1, v14;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19;
    uint64_t v13;
    void *v15;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = this->f0xb4_32;
    if (((uint8_t)v1 & 4) == 0) {
        return;
    }
    v2 = this->f0xf4_f32;
    v3 = this->f0x10c_f32;
    v4 = this->f0xf0_f32;
    v5 = this->f0xf8_f32;
    v6 = a2 * this->f0x100_f32 + v3;
    v7 = a2 * this->f0xfc_f32;
    v8 = a2 * this->f0x104_f32;
    *(float_u *)&local_58[4] = v6;
    v9 = v7 + this->f0x108_f32;
    v10 = v8 + this->f0x110_f32;
    v11 = v4 - this->f0x108_f32;
    v12 = v5 - this->f0x110_f32;
    *(float_u *)local_58 = v9;
    local_50 = as_u32(v10);
    if (!(0.0f >= (v2 - v6) * (v2 - v3) + (v4 - v9) * v11 + (v5 - v10) * v12)) {
        v13 = *(uint64_u *)local_58;
        v14 = local_50;
    } else {
        v13 = this->f0xf0_64;
        v14 = this->f0xf8_32;
        this->f0xb4_32 = v1 & 0xfffffffb;
    }
    v15 = (void *)this->f0xc0_64;
    local_38 = v13;
    local_30 = v14;
    if (v15 != NULL) {
        this->f0x108_64 = v13;
        this->f0x110_32 = v14;
        sub_140983f60(local_58, &local_38);
        VCALL(v15, 10)(v15, &local_48, r8, v12) /* likely */;
        v16 = *(float_u *)&local_58[4] - as_f32(local_44);
        v17 = *(float_u *)local_58 - as_f32(local_48);
        v18 = as_f32(local_50) - as_f32(local_40);
        v19 = v16 * v16 + v17 * v17 + v18 * v18;
        if (v19 > 0.0001f) {
            VCALL(v15, 14)(v15, local_58, v19) /* likely */;
        }
    }
    return;
}
