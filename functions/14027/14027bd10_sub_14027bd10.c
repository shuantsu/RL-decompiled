/* sub_14027bd10 @ 0x14027bd10
 * 191 bytes, 15 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14027bd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027bd10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027bd10_2) == 12, "");

struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0x10_32, f0x14_32, f0x18_32, f0x30_32, f0x34_32, f0x38_32 */

struct s_14027bd10_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027bd10_1) == 6, "");

// 0x14027bd10 sub_14027bd10 (191 bytes)
// likely: the result (heuristic)
int32_t sub_14027bd10(struct class_141a60a38 *this, struct s_14027bd10_1 *a2, struct s_14027bd10_2 *a3, uint16_t a4)
{
    float v1, v2, v3;
    uint16_t v4, v5, v6, v7, v8, v11, v12;
    uint64_t v9;
    uint32_t v10, v13;

    v1 = (a3->f0x0_f32 - this->f0x10_f32) * this->f0x30_f32;
    v2 = (a3->f0x4_f32 - this->f0x14_f32) * this->f0x34_f32;
    v3 = (a3->f0x8_f32 - this->f0x18_f32) * this->f0x38_f32;
    if (!(0.0f >= v1)) {
        v4 = this->f0xa_16;
        v5 = this->f0x8_16;
        if (v1 >= as_f32((uint32_t)v_sitof32x4((uint128_t)v4))) {
            v6 = v4;
        } else {
            v6 = f32_to_i32_trunc(v1);
        }
        v7 = (v5 & v6) | a4;
    } else {
        v7 = a4;
    }
    a2->f0x0_16 = v7;
    if (!(0.0f >= v2)) {
        v8 = this->f0xa_16;
        if (v2 >= as_f32((uint32_t)v_sitof32x4((uint128_t)v8))) {
            v9 = v8;
        } else {
            v9 = f32_to_i32_trunc(v2);
        }
        v10 = (v9 & 0xffffffffffff0000) | (((uint16_t)v9 & this->f0x8_16) | a4);
    } else {
        v10 = a4;
    }
    a2->f0x2_16 = v10;
    if (0.0f >= v3) {
        a2->f0x4_16 = a4;
        return v10;
    }
    v11 = this->f0xa_16;
    v12 = this->f0x8_16;
    if (v3 >= as_f32((uint32_t)v_sitof32x4((uint128_t)v11))) {
        v13 = v11;
    } else {
        v13 = f32_to_i32_trunc(v3);
    }
    a2->f0x4_16 = (v12 & (uint16_t)v13) | a4;
    return v13;
}
