/* class_141e9d328::vf78 @ 0x140f5cda0
 * name: class_141e9d328::vf78 (vtable); C name class_141e9d328__vf78
 * 392 bytes, 16 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5ce6a sub_140f017a0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141e9d328 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141e9d328 vtable_141e9d328 [code]
 * interface:
 *   signature: void class_141e9d328__vf78(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9d328; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x78_32, f0x7c_32, f0x80_32, f0x8c_32, f0x94_32, f0x98_32, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_8 */

struct s_140f5cda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5cda0_32) == 288, "");

struct s_140f5cda0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5cda0_33) == 288, "");

struct s_140f5cda0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5cda0_34) == 452, "");

struct s_140f5cda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1172];
    uint32_t f0x494_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5cda0_35) == 1176, "");

struct s_140f5cda0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1172];
    uint32_t f0x494_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5cda0_36) == 1176, "");

// 0x140f5cda0 class_141e9d328__vf78 (392 bytes)
// likely: that there is no result (heuristic)
void class_141e9d328__vf78(struct class_141e9d328 *this, float a2)
{
    struct s_140f5cda0_32 *v1;
    struct s_140f5cda0_33 *v2;
    float v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_140f5cda0_34 *v5;
    int32_t v14;
    struct s_140f5cda0_35 *v15;

    if (this->f0xa0_64 == 0) {
        return;
    }
    v1 = (struct s_140f5cda0_32 *)this->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f5cda0_33 *)this->f0xb0_64;
    if (v2 == NULL) {
        return;
    }
    if ((this->f0x70_8 & 1) != 0) {
        v3 = this->f0x80_f32;
        v4 = (v3 + v3) * 3.1415927f;
    } else {
        v5 = (struct s_140f5cda0_34 *)this->f0xb8_64;
        if (v5 != NULL) {
            if ((this->f0xc0_8 & 1) != 0) {
                v6 = this->f0x80_f32;
                v4 = (v6 + v6) * 3.1415927f;
            } else {
                v7 = this->f0x94_f32;
                v8 = v5->f0x1c0_f32;
                if ((v8 >= 0.0f) ^ (v7 >= 0.0f) || !(as_f32(as_u32(v8) & 0x7fffffff) > as_f32(as_u32(v7) & 0x7fffffff))) {
                    v9 = this->f0x7c_f32;
                } else {
                    v9 = this->f0x78_f32;
                }
                v10 = this->f0x80_f32;
                v11 = (v10 + v10) * 3.1415927f;
                v12 = v9 * (v8 - v7) * a2 + v7;
                v4 = as_f32(as_u32(v11) ^ 0x80000000);
                if (!(v4 > v12)) {
                    v4 = f32_min_x86(v12, v11);
                }
            }
        } else {
            if ((this->f0xc0_8 & 1) == 0) {
                return;
            }
            v13 = this->f0x80_f32;
            v4 = (v13 + v13) * 3.1415927f;
        }
    }
    this->f0x94_f32 = v4;
    v14 = f32_to_i32_trunc(a2 * v4 * 10430.378f + as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x98_32)));
    this->f0x98_32 = v14;
    v1->f0x11c_32 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x11c_32)) * this->f0x8c_f32 + as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)));
    v15 = (struct s_140f5cda0_35 *)sub_140f017a0(this);
    *(uint32_u *)(this->f0xa0_64 + 1172) = v15->f0x494_32;
    return;
}
