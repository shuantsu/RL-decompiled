/* class_14209b3d8::vf3 @ 0x1418d3ce0
 * name: class_14209b3d8::vf3 (vtable); C name class_14209b3d8__vf3
 * 251 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_14209b3d8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x14209b3d8 vtable_14209b3d8 [code]
 * interface:
 *   signature: i8@rax class_14209b3d8__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d3ce0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d3ce0_1) == 12, "");

struct class_14209b3d8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32 */

// 0x1418d3ce0 class_14209b3d8__vf3 (251 bytes)
// likely: the result (heuristic)
int8_t class_14209b3d8__vf3(struct class_14209b3d8 *this, struct s_1418d3ce0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2->f0x0_f32 - this->f0x78_f32;
    v2 = a2->f0x4_f32 - this->f0x7c_f32;
    v3 = a2->f0x8_f32 - this->f0x80_f32;
    v4 = this->f0x84_f32;
    v5 = v2 * this->f0x9c_f32 + v1 * this->f0x90_f32 + v3 * this->f0xa8_f32;
    if (v5 >= v4) {
        return 0;
    }
    if (!(v5 > as_f32((uint32_t)((uint128_t)as_u32(v4) ^ 0x80000000)))) {
        return 0;
    }
    v6 = this->f0x88_f32;
    v7 = v2 * this->f0xa0_f32 + v1 * this->f0x94_f32 + v3 * this->f0xac_f32;
    if (v7 >= v6) {
        return 0;
    }
    if (v7 > as_f32((uint32_t)((uint128_t)as_u32(v6) ^ 0x80000000))) {
        v8 = this->f0x8c_f32;
        v9 = v2 * this->f0xa4_f32 + v1 * this->f0x98_f32 + v3 * this->f0xb0_f32;
        if (!(v9 >= v8)) {
            if (v9 > as_f32((uint32_t)((uint128_t)as_u32(v8) ^ 0x80000000))) {
                return 1;
            }
        }
    }
    return 0;
}
