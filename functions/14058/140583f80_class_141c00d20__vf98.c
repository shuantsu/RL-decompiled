/* class_141c00d20::vf98 @ 0x140583f80
 * name: class_141c00d20::vf98 (vtable); C name class_141c00d20__vf98
 * 434 bytes, 13 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140584038 sub_140380730
 *   0x140584118 sqrt (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c00d20 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c00d20 vtable_141c00d20 [code]
 * interface:
 *   signature: void class_141c00d20__vf98(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141c00d20; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x100_32, f0x104_32, f0x108_32, f0x258_64, f0x260_32 */

struct s_140583f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140583f80_32) == 16, "");

// 0x140583f80 class_141c00d20__vf98 (434 bytes)
// likely: that there is no result (heuristic)
void class_141c00d20__vf98(struct class_141c00d20 *this)
{
    int32_t v1, v9;
    float v2, v3, v4, v6, v10, v11, v12, v13, v14;
    struct s_140583f80_32 *v5, *v8;
    uint64_t v7;
    uint128_t v15;
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t local_38[8];
    uint32_t local_30;

    v1 = this->f0x260_32;
    v2 = this->f0x104_f32;
    v3 = this->f0x100_f32;
    v4 = this->f0x108_f32;
    if (v1 != 0) {
        v5 = (struct s_140583f80_32 *)this->f0x258_64;
        *(uint64_u *)local_48 = v5->f0x4_64;
        v6 = v5->f0xc_f32;
        local_40 = as_u32(v6);
        *(uint64_u *)local_38 = v5->f0x4_64;
        if (v1 != 1) {
            local_30 = v5->f0xc_32;
            if (v1 >= 2) {
                v7 = 1;
                do {
                    v8 = (struct s_140583f80_32 *)this->f0x258_64;
                    sub_140380730((void *)v8 + (int64_t)(int32_t)(v7 - 1) * 68, (void *)v8 + (int64_t)(int32_t)v7 * 68, local_48, local_38);
                    v9 = (uint32_t)v7 + 1;
                    v7 = (uint32_t)v9;
                } while (v9 < (int32_t)this->f0x260_32);
            }
            v4 = as_f32(local_30);
            v6 = as_f32(local_40);
        } else {
            v4 = v5->f0xc_f32;
        }
        v2 = *(float_u *)&local_48[4];
        v3 = *(float_u *)local_48;
    } else {
        *(float_u *)local_38 = v3;
        *(float_u *)&local_38[4] = v2;
        v6 = v4;
    }
    v10 = (v4 - v6) * 0.5f;
    v11 = (*(float_u *)&local_38[4] - v2) * 0.5f;
    v12 = (*(float_u *)local_38 - v3) * 0.5f;
    v13 = v11 + v2;
    this->f0xa4_f32 = v12 + v3;
    this->f0xa8_f32 = v13;
    this->f0xac_f32 = v10 + v6;
    this->f0xb0_f32 = v12;
    this->f0xb4_f32 = v11;
    this->f0xb8_f32 = v10;
    v14 = v11 * v11 + v12 * v12 + v10 * v10;
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
    if (0.0 > as_f64((uint64_t)v15)) {
        this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(v15, v15, v13, v14) /* likely */);
        return;
    }
    this->f0xbc_32 = v_fconvert64to32x2(v_fsqrt64x2(v15));
    return;
}
