/* class_141e9b648::vf92 @ 0x140f5ec70
 * name: class_141e9b648::vf92 (vtable); C name class_141e9b648__vf92
 * 256 bytes, 16 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140602550
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141e9b648 (slot 92, overrides sub_140602550) [likely]
 * vtable slots:
 *   slot 92 of 0x141e9b648 vtable_141e9b648 [code]
 * interface:
 *   signature: void class_141e9b648__vf92(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9b648; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x148_32, f0x14c_32, f0x150_32 */

// 0x140f5ec70 class_141e9b648__vf92 (256 bytes)
// likely: that there is no result (heuristic)
void class_141e9b648__vf92(struct class_141e9b648 *this, float a2)
{
    float v1, v2, v3, v4, v5, v6, v8, v11, v12;
    int32_t v7, v13;
    uint32_t v9;
    uint64_t v10;

    v1 = this->f0x148_f32;
    v2 = this->f0x150_f32;
    if (!(v1 > 0.0f)) {
        v3 = v2;
    } else {
        v4 = this->f0x14c_f32;
        v5 = v1 * a2;
        if (!(v2 > v4)) {
            if (!(v4 > v2)) {
                v3 = v4;
            } else {
                v3 = f32_max_x86(v4 - v5, v2);
            }
        } else {
            v3 = f32_min_x86(v4 + v5, v2);
        }
    }
    if (!(0.0f > v3)) {
        v6 = f32_min_x86(v3, 1.0f);
    } else {
        v6 = 0.0f;
    }
    v7 = this->f0x138_32;
    this->f0x14c_f32 = v6;
    if (v7 < 2) {
        sub_140602550(this); return;
    }
    v8 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v7 - 1)));
    v9 = 0;
    v10 = 0;
    do {
        v11 = as_f32(as_u32(this->f0x14c_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) * v8) & 0x7fffffff) / v8;
        if (!(0.0f > v11)) {
            v12 = f32_min_x86(v11, 1.0f);
        } else {
            v12 = 0.0f;
        }
        v13 = v9 + 1;
        *(float_u *)(this->f0x130_64 + v10 + 16) = 1.0f - v12;
        v9 = v13;
        v10 = v10 + 32;
    } while ((int32_t)v9 < (int32_t)this->f0x138_32);
    sub_140602550(this); return;
}
