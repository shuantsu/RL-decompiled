/* class_142014a58::vf8 @ 0x141438a30
 * name: class_142014a58::vf8 (vtable); C name class_142014a58__vf8
 * 651 bytes, 20 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141438bfb sub_1413a6bf0
 *   0x141438c90 sub_1413646c0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_142014a58 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x142014a58 vtable_142014a58 [code]
 * interface:
 *   signature: i64@rax class_142014a58__vf8(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141438a30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141438a30_1) == 32, "");

struct class_142014a58; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x90_64, f0x1a0_32, f0x1a4_32, f0x1a8_32, f0x1ac_32 */

// 0x141438a30 class_142014a58__vf8 (651 bytes)
// likely: the result (heuristic)
struct s_141438a30_1 *class_142014a58__vf8(struct class_142014a58 *this, struct s_141438a30_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v3, v8, v17, v18, v19;
    void *v2, *v21;
    float v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v20, v22;
    uint32_t v9, v16;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_48[16];
    uint8_t local_38[16];

    a2->f0x0_64 = 0x3f800000;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x14_64 = 0x3f800000;
    if (!(this->f0x1a0_f32 >= this->f0x1a8_f32)) {
        if (!(this->f0x1a4_f32 >= this->f0x1ac_f32)) goto L_b13;
    }
    v1 = this->f0x78_64;
    this->f0x1a0_32 = 0x7149f2ca;
    this->f0x1a4_32 = 0x7149f2ca;
    this->f0x1a8_32 = 0xf149f2ca;
    this->f0x1ac_32 = 0xf149f2ca;
    if (v1 != 0) {
        v2 = (void *)this->f0x90_64;
        v3 = 0;
        v4 = 1e30f;
        v5 = 1e30f;
        v6 = -1e30f;
        v7 = -1e30f;
        do {
            v8 = *(uint64_u *)(v2 + (v3 >> 4 << 3)) + (uint64_t)((uint32_t)v3 & 0xf) * 12;
            v9 = *(uint32_u *)(v8 + 8);
            *(uint64_u *)local_68 = *(uint64_u *)v8;
            v10 = *(float_u *)local_68;
            local_60 = v9;
            if (v4 > v10) {
                this->f0x1a0_f32 = v10;
                v4 = v10;
            }
            v11 = *(float_u *)&local_68[4];
            if (v5 > v11) {
                this->f0x1a4_f32 = v11;
                v5 = v11;
            }
            if (v10 > v6) {
                this->f0x1a8_f32 = v10;
                v6 = v10;
            }
            if (v11 > v7) {
                this->f0x1ac_f32 = v11;
                v7 = v11;
            }
            v3 = v3 + 1;
        } while (v3 < v1);
    }
L_b13:
    v12 = this->f0x1a0_f32;
    v13 = this->f0x1a8_f32;
    if (!(v13 > v12)) {
        return a2;
    }
    v14 = this->f0x1a4_f32;
    v15 = this->f0x1ac_f32;
    if (!(v15 > v14)) {
        return a2;
    }
    *(float_u *)&local_48[4] = v14;
    *(float_u *)&local_48[12] = v14;
    v16 = a5;
    local_60 = v16;
    local_58 = v16;
    local_54 = a6;
    *(float_u *)local_48 = v12;
    *(float_u *)&local_48[8] = v13;
    *(float_u *)local_38 = v13;
    *(float_u *)&local_38[4] = v15;
    *(float_u *)local_68 = a3;
    *(float_u *)&local_68[4] = a4;
    local_5c = as_u32(a4);
    sub_1413a6bf0(a2, local_48, local_68);
    if (this->f0x78_64 != 0) {
        v17 = 0;
        do {
            v18 = v17 + 1;
            v19 = *(uint64_u *)(this->f0x90_64 + (v17 >> 4 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 12;
            v20 = *(float_u *)v19;
            v21 = (void *)(v19 + 4);
            v22 = *(float_u *)v21;
            *(float_u *)v19 = v20 * a2->f0x0_f32 + v22 * a2->f0x4_f32 + a2->f0xc_f32;
            *(float_u *)v21 = v20 * a2->f0x10_f32 + v22 * a2->f0x14_f32 + a2->f0x1c_f32;
            v17 = v18;
        } while (v17 < this->f0x78_64);
    }
    *(uint128_u *)local_48 = *(uint128_u *)a2;
    *(uint128_u *)local_38 = *(uint128_u *)&a2->f0x10_32;
    sub_1413646c0(a2, local_48);
    return a2;
}
