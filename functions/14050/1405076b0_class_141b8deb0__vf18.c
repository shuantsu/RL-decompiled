/* class_141b8deb0::vf18 @ 0x1405076b0
 * name: class_141b8deb0::vf18 (vtable); C name class_141b8deb0__vf18
 * 345 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405076c8 (indirect)
 *   0x14050773f sub_1403b22b0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141b8deb0 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141b8deb0 vtable_141b8deb0 [code]
 * interface:
 *   signature: void class_141b8deb0__vf18(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0xa0_8, f0xdc_32, f0xe0_32 */

// 0x1405076b0 class_141b8deb0__vf18 (345 bytes)
// likely: that there is no result (heuristic)
void class_141b8deb0__vf18(struct class_141b8deb0 *this)
{
    float v1, v2, v3, v4, v5, v6, v9, v10;
    int32_t v7;
    uint32_t v8, v12, v13, v14;
    int64_t v11;

    this->vt->vf114(this) /* likely */;
    v1 = f32_max_x86(this->f0x70_f32, 0.0f);
    this->f0x68_f32 = f32_max_x86(this->f0x68_f32, 0.0f);
    v2 = f32_max_x86(this->f0x6c_f32, 0.0f);
    this->f0x70_f32 = v1;
    this->f0x6c_f32 = v2;
    v3 = this->f0x74_f32;
    if (!(0.0f > v3)) {
        v4 = f32_min_x86(v3, 16.0f);
    } else {
        v4 = 0.0f;
    }
    v5 = this->f0x78_f32;
    this->f0x74_f32 = v4;
    if (0.01f > v5) {
        v6 = 0.01f;
    } else {
        v6 = f32_min_x86(v5, 100.0f);
    }
    this->f0x78_f32 = v6;
    sub_1403b22b0(this);
    if ((this->f0xa0_8 & 0x40) == 0) {
        return;
    }
    v7 = this->f0xdc_32;
    if (v7 > 0) {
        v8 = v7;
    } else {
        this->f0xdc_32 = 1;
        v8 = 1;
    }
    v9 = this->f0xe0_f32;
    if (0.0f >= v9) {
        this->f0xe0_32 = 0x41800000;
        v9 = 16.0f;
    }
    v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8));
    v11 = f32_to_i64_trunc(v10 * v9);
    v12 = v11 - 1;
    if (((uint32_t)v11 & v12) == 0) {
        return;
    }
    if ((uint32_t)v11 != 0) {
        v11 = (uint32_t)v11 == 0 ? (uint64_t)v11 : (uint64_t)(31 - clz32((uint32_t)v11));
        v13 = 31 - (uint32_t)v11;
    } else {
        v13 = 32;
    }
    if (v12 != 0) {
        v14 = 31 - (uint32_t)(v12 == 0 ? (uint64_t)v11 : (uint64_t)(31 - clz32(v12)));
    } else {
        v14 = 32;
    }
    this->f0xe0_f32 = (float)(int64_t)(uint64_t)((uint32_t)1 << ((uint8_t)(~((int32_t)(v13 << 26) >> 31) & (32 - v14)) & 0x1f)) / v10;
    return;
}
