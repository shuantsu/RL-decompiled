/* class_141f20fe0::vf28 @ 0x141085990
 * name: class_141f20fe0::vf28 (vtable); C name class_141f20fe0__vf28
 * 316 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141f20fe0 (slot 28, overrides sub_14028b4b0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 28 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 28 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 28 of 0x141f21100 vtable_141f21100 [code]
 *   slot 28 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: f32@xmm0 class_141f20fe0__vf28(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x2c_32, f0x50_32 */

struct s_141085990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085990_32) == 16, "");

struct s_141085990_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085990_33) == 6, "");

// 0x141085990 class_141f20fe0__vf28 (316 bytes)
// likely: the result (heuristic)
float class_141f20fe0__vf28(struct class_141f20fe0 *this, uint32_t a2)
{
    struct s_141085990_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v11, v13;
    struct s_141085990_33 *v5;
    uint16_t v8;
    uint64_t v10;
    float v12;
    uint128_t v14;

    v1 = (struct s_141085990_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = this->f0x50_32;
    v4 = a2 > this->f0x2c_32 ? 0 : this->f0x2c_32 - a2;
    v5 = (void *)v1 + ((v3 + (((uint64_t)v3 + 4) << 1)) << 1);
    v6 = v3 + 1;
    v7 = v3;
    for (;;) {
        v8 = v5->f0x4_16;
        v9 = v5->f0x0_32;
        while (v6 < v2) {
            v10 = v6;
            v5 = (void *)v1 + ((v10 + ((v10 + 4) << 1)) << 1);
            v11 = v5->f0x0_32;
            if (v4 >= v9 && v4 < v11) {
                this->f0x50_32 = v7;
                v12 = (float)(int32_t)(uint32_t)v8;
                return as_f32((uint32_t)((uint128_t)as_u32(((float)(int32_t)(uint32_t)v5->f0x4_16 - v12) * (float)(int64_t)(uint64_t)(v4 - v9) / (float)(int64_t)(uint64_t)(v11 - v9) + v12) ^ u128(0x8000000080000000, 0x8000000080000000))) - v1->f0xc_f32;
            }
            v7 = v7 + 1;
            v13 = v6 + 1;
            v6 = v13;
            v9 = v11;
            v8 = v5->f0x4_16;
        }
        if (v4 >= v5->f0x0_32) {
            this->f0x50_32 = v7;
            v14 = v_sitof32x4((uint128_t)v5->f0x4_16);
            break;
        }
        v5 = (void *)v1 + 16;
        v6 = 1;
        v7 = 0;
    }
    return as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))) - v1->f0xc_f32;
}
