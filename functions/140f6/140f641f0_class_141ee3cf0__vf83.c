/* class_141ee3cf0::vf83 @ 0x140f641f0
 * name: class_141ee3cf0::vf83 (vtable); C name class_141ee3cf0__vf83
 * 633 bytes, 15 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6424a sub_1402f1d60
 *   0x140f64263 sub_1402f0540
 *   0x140f642a7 sub_1402f1d60
 *   0x140f642c0 sub_1402f0540
 *   0x140f642fb sub_1402f1d60
 *   0x140f64314 sub_1402f0540
 *   0x140f64357 sub_1402f1d60
 *   0x140f64370 sub_1402f0540
 *   0x140f643a7 sub_1402f1d60
 *   0x140f643c0 sub_1402f0540
 *   0x140f643f7 sub_1402f1d60
 *   0x140f64410 sub_1402f0540
 * tail calls:
 *   class_141cdaf18::vf83
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141ee3cf0 (slot 83, overrides class_141cdaf18::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 * interface:
 *   signature: void class_141ee3cf0__vf83(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee3cf0; /* likely: a class, its layout is in types.h; fields used here: f0x100_8, f0x11c_32, f0x120_32, f0x124_32 */

struct s_1408cd630_2; /* likely: accessed elsewhere (types.h) */

// 0x140f641f0 class_141ee3cf0__vf83 (633 bytes)
// likely: that there is no result (heuristic)
void class_141ee3cf0__vf83(struct class_141ee3cf0 *this, uint128_t a2, struct s_1408cd630_2 *a3)
{
    void *v1, *v4, *v8, *v12, *v17, *v21;
    float v2, v3, v6, v7, v10, v11, v13, v16, v20, v24;
    uint128_t v5, v9, v14, v18, v22;
    uint64_t v15, v19, v23;

    if ((this->f0x100_8 & 2) == 0) {
        class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3); return;
    }
    v1 = (void *)this + 304;
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x11c_32)) * 0.005493248f;
    if ((uint32_t)sub_1402f1d60(v1) != 0) {
        v2 = as_f32((uint32_t)sub_1402f0540(v1, 0.0, a3, 0));
    }
    v3 = v2 * 182.04167f;
    v4 = (void *)this + 344;
    v5 = v_sitof32x4((uint128_t)this->f0x120_32);
    this->f0x11c_32 = (int32_t)f32_to_i32_nearest(v3 + v3 - 0.5f) >> 1;
    if ((uint32_t)sub_1402f1d60(v4) == 0) {
        v6 = as_f32((uint32_t)v5) * 0.005493248f;
    } else {
        v6 = as_f32((uint32_t)sub_1402f0540(v4, 0.0, a3, 0));
    }
    v7 = v6 * 182.04167f;
    v8 = (void *)this + 384;
    v9 = v_sitof32x4((uint128_t)this->f0x124_32);
    this->f0x120_32 = (int32_t)f32_to_i32_nearest(v7 + v7 - 0.5f) >> 1;
    if ((uint32_t)sub_1402f1d60(v8) == 0) {
        v10 = as_f32((uint32_t)v9) * 0.005493248f;
    } else {
        v10 = as_f32((uint32_t)sub_1402f0540(v8, 0.0, a3, 0));
    }
    v11 = v10 * 182.04167f;
    v12 = (void *)this + 424;
    v13 = as_f32((uint32_t)a2) * 32768.0f;
    v14 = this->f0x11c_32;
    this->f0x124_32 = (int32_t)f32_to_i32_nearest(v11 + v11 - 0.5f) >> 1;
    v15 = sub_1402f1d60(v12);
    v16 = as_f32((uint32_t)v_sitof32x4(v14));
    if ((uint32_t)v15 != 0) {
        v16 = as_f32((uint32_t)sub_1402f0540(v12, 0.0, a3, 0)) * v13 + v16;
    }
    v17 = (void *)this + 464;
    v18 = this->f0x120_32;
    this->f0x11c_32 = (int32_t)f32_to_i32_nearest(v16 + v16 - 0.5f) >> 1;
    v19 = sub_1402f1d60(v17);
    v20 = as_f32((uint32_t)v_sitof32x4(v18));
    if ((uint32_t)v19 != 0) {
        v20 = as_f32((uint32_t)sub_1402f0540(v17, 0.0, a3, 0)) * v13 + v20;
    }
    v21 = (void *)this + 504;
    v22 = this->f0x124_32;
    this->f0x120_32 = (int32_t)f32_to_i32_nearest(v20 + v20 - 0.5f) >> 1;
    v23 = sub_1402f1d60(v21);
    v24 = as_f32((uint32_t)v_sitof32x4(v22));
    if ((uint32_t)v23 != 0) {
        v24 = as_f32((uint32_t)sub_1402f0540(v21, 0.0, a3, 0)) * v13 + v24;
    }
    this->f0x124_32 = (int32_t)f32_to_i32_nearest(v24 + v24 - 0.5f) >> 1;
    class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3); return;
}
