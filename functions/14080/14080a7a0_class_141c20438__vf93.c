/* class_141c20438::vf93 @ 0x14080a7a0
 * name: class_141c20438::vf93 (vtable); C name class_141c20438__vf93
 * 318 bytes, 15 blocks, 66 instructions; found by Pointer (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * class: class_141c20438 (slot 93, overrides class_141b7eaa0::vf93; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 93 of 0x141c20438 vtable_141c20438 [code]
 *   slot 93 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 93 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 93 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 93 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 93 of 0x141eda310 vtable_141eda310 [code]
 *   slot 93 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 93 of 0x141edb440 vtable_141edb440 [code]
 *   slot 93 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 93 of 0x141edc570 vtable_141edc570 [code]
 *   slot 93 of 0x141edce08 vtable_141edce08 [code]
 *   slot 93 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: f32@xmm0 class_141c20438__vf93(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xf8_8, f0x118_32, f0x2a0_64 */

struct s_14080a7a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a7a0_3) == 648, "");

struct s_14080a7a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a7a0_1) == 12, "");

struct s_14080a7a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a7a0_2) == 12, "");

// 0x14080a7a0 class_141c20438__vf93 (318 bytes)
// likely: the result (heuristic)
float class_141c20438__vf93(struct class_141c20438 *this, struct s_14080a7a0_1 *a2, struct s_14080a7a0_2 *a3, struct s_14080a7a0_3 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = as_f32(a6);
    if ((uint64_t)this == a4->f0x280_64) {
        return v1 * 4.0f * this->f0x118_f32;
    }
    if ((this->f0xf8_8 & 2) != 0) {
        return v1 * this->f0x118_f32;
    }
    v2 = this->f0x90_f32 - a2->f0x0_f32;
    v3 = this->f0x94_f32 - a2->f0x4_f32;
    v4 = this->f0x98_f32 - a2->f0x8_f32;
    v5 = v3 * v3 + v2 * v2 + v4 * v4;
    v6 = v3 * a3->f0x4_f32 + v2 * a3->f0x0_f32 + v4 * a3->f0x8_f32;
    if (!(0.0f > v6)) {
        if (this->f0x2a0_64 != 0 && 64000000.0f > v5 && v6 * v6 > v5 * 0.5f) {
            return (v1 + v1) * this->f0x118_f32;
        }
        if (v5 > 9998244.0f) {
            return v1 * 0.5f * this->f0x118_f32;
        }
    } else {
        if (v5 > 4000000.0f) {
            return v1 * 0.3f * this->f0x118_f32;
        }
        if (v5 > 250000.0f) {
            return v1 * 0.5f * this->f0x118_f32;
        }
    }
    return v1 * this->f0x118_f32;
}
