/* class_141c7ff30::vf93 @ 0x1405b0700
 * name: class_141c7ff30::vf93 (vtable); C name class_141c7ff30__vf93
 * 314 bytes, 19 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * class: class_141c7ff30 (slot 93, overrides class_141b7eaa0::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c7ff30 vtable_141c7ff30 [code]
 * interface:
 *   signature: f32@xmm0 class_141c7ff30__vf93(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ff30; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xe0_64, f0xf8_8, f0x118_32, f0x128_64, f0x130_64, f0x13c_32 */

struct s_1405b0700_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0700_3) == 648, "");

struct s_1405b0700_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0700_1) == 12, "");

struct s_1405b0700_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0700_2) == 12, "");

struct s_1405b0700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b0700_32) == 1364, "");

// 0x1405b0700 class_141c7ff30__vf93 (314 bytes)
// likely: the result (heuristic)
float class_141c7ff30__vf93(struct class_141c7ff30 *this, struct s_1405b0700_1 *a2, struct s_1405b0700_2 *a3, struct s_1405b0700_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v11;
    float v2, v4, v5, v7, v8, v9, v10;
    uint32_t v6;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = this->f0x128_64;
    if (v3 == 0 || v3 != a4->f0x280_64) {
        if ((this->f0xf8_8 & 2) != 0) {
            v4 = v2;
            v5 = v4 * this->f0x118_f32;
            if (v1 != 0) {
                v6 = as_u32(v5);
            } else {
                v6 = as_u32(v5 + (1.0f - this->f0x13c_f32 / *(float_u *)(this->f0x130_64 + 1360)));
            }
            return as_f32(v6);
        }
        v7 = this->f0x90_f32 - a2->f0x0_f32;
        v8 = this->f0x94_f32 - a2->f0x4_f32;
        v9 = this->f0x98_f32 - a2->f0x8_f32;
        v10 = v7 * v7 + v8 * v8 + v9 * v9;
        if (!(0.0f > v8 * a3->f0x4_f32 + v7 * a3->f0x0_f32 + v9 * a3->f0x8_f32)) {
            if (!(v10 > 9998244.0f)) {
                v11 = this->f0xe0_64;
                if (v11 == 0 || v11 != a4->f0x280_64) {
                    v4 = v2;
                } else {
                    v4 = v2 * 3.0f;
                }
            } else {
                v4 = v2 * 0.4f;
            }
        } else if (!(v10 > 4000000.0f)) {
            if (!(v10 > 250000.0f)) {
                v4 = v2;
            } else {
                v4 = v2 * 0.4f;
            }
        } else {
            v4 = v2 * 0.2f;
        }
    } else {
        v4 = v2 * 4.0f;
    }
    v5 = v4 * this->f0x118_f32;
    if (v1 != 0) {
        v6 = as_u32(v5);
    } else {
        v6 = as_u32(v5 + (1.0f - this->f0x13c_f32 / *(float_u *)(this->f0x130_64 + 1360)));
    }
    return as_f32(v6);
}
