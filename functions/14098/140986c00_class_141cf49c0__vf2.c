/* class_141cf49c0::vf2 @ 0x140986c00
 * name: class_141cf49c0::vf2 (vtable); C name class_141cf49c0__vf2
 * 419 bytes, 34 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140986d8e sub_1409868f0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * class: class_141cf49c0 (slot 2, overrides class_141cf49a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cf49c0 vtable_141cf49c0 [code]
 * interface:
 *   signature: i64@rax class_141cf49c0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf49c0; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32, f0xa0_32, f0xa4_32, f0xb8_32, f0xc8_32, f0xd8_32, f0xe8_32, f0x19c_8 */

// 0x140986c00 class_141cf49c0__vf2 (419 bytes)
// likely: the result (heuristic)
uint64_t class_141cf49c0__vf2(struct class_141cf49c0 *this)
{
    bool v1, v4;
    float v2, v5, v7, v8;
    uint32_t v3, v6, v9;

    if ((this->f0x19c_8 & 1) != 0) {
        if (this->f0x9c_32 == 0 || this->f0xa0_32 == 0 || this->f0xa4_32 == 0) {
            return 0;
        }
    }
    v1 = this->f0x9c_32 != 1;
    if (!v1) {
        v2 = this->f0xb8_f32;
        if (0.0f > v2) {
            return 0;
        }
        if (v2 > 3.1415927f) {
            return 0;
        }
    }
    v3 = this->f0xa0_32;
    v4 = v3 != 1;
    if (!v4) {
        v5 = this->f0xc8_f32;
        if (0.0f > v5) {
            return 0;
        }
        if (v5 > 3.1415927f) {
            return 0;
        }
    }
    v6 = this->f0xa4_32;
    if (v6 == 1) {
        v7 = this->f0xd8_f32;
        if (-3.1415927f > v7) {
            return 0;
        }
        v8 = this->f0xe8_f32;
        if (v8 > 3.1415927f) {
            return 0;
        }
        if (v7 > v8) {
            return 0;
        }
    }
    if (v1 || v3 != 2) {
        if (!v4 && this->f0x9c_32 == 2) {
            if (this->f0xc8_f32 > 1.5707964f) {
                return 0;
            }
        }
    } else if (this->f0xb8_f32 > 1.5707964f) {
        return 0;
    }
    if ((this->f0x19c_8 & 2) == 0 || v6 != 0) {
        v9 = (uint32_t)(sub_1409868f0(this) * 3) << 2;
        return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v9 == 0);
    }
    return 0;
}
