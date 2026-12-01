/* class_141b7eaa0::vf93 @ 0x1405b05d0
 * name: class_141b7eaa0::vf93 (vtable); C name class_141b7eaa0__vf93
 * 289 bytes, 14 blocks, 59 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 7 loads from read-only memory folded
 * class: class_141b7eaa0 (slot 93, introduced; also inherited by 220 classes)
 * vtable slots:
 *   slot 93 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 93 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 93 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 93 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 93 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 93 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 93 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 93 of 0x141b99500 vtable_141b99500 [code]
 *   slot 93 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 93 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 93 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 93 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 93 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 93 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 93 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 93 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: f32@xmm0 class_141b7eaa0__vf93(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xe0_64, f0xf8_8, f0x118_32, f0x128_64 */

struct s_1405b05d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b05d0_3) == 648, "");

struct s_1405b05d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b05d0_1) == 12, "");

struct s_1405b05d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b05d0_2) == 12, "");

// 0x1405b05d0 class_141b7eaa0__vf93 (289 bytes)
// likely: the result (heuristic)
float class_141b7eaa0__vf93(struct class_141b7eaa0 *this, struct s_1405b05d0_1 *a2, struct s_1405b05d0_2 *a3, struct s_1405b05d0_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v3, v4, v5, v6;
    uint64_t v2, v7;

    v1 = as_f32(a6);
    v2 = this->f0x128_64;
    if (v2 != 0 && v2 == a4->f0x280_64) {
        return v1 * 4.0f * this->f0x118_f32;
    }
    if ((this->f0xf8_8 & 2) != 0) {
        return v1 * this->f0x118_f32;
    }
    v3 = this->f0x90_f32 - a2->f0x0_f32;
    v4 = this->f0x94_f32 - a2->f0x4_f32;
    v5 = this->f0x98_f32 - a2->f0x8_f32;
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    if (!(0.0f > v4 * a3->f0x4_f32 + v3 * a3->f0x0_f32 + v5 * a3->f0x8_f32)) {
        if (!(v6 > 9998244.0f)) {
            v7 = this->f0xe0_64;
            if (v7 == 0 || v7 != a4->f0x280_64) {
                return v1 * this->f0x118_f32;
            }
            return v1 * 3.0f * this->f0x118_f32;
        }
    } else {
        if (v6 > 4000000.0f) {
            return v1 * 0.2f * this->f0x118_f32;
        }
        if (!(v6 > 250000.0f)) {
            return v1 * this->f0x118_f32;
        }
    }
    return v1 * 0.4f * this->f0x118_f32;
}
