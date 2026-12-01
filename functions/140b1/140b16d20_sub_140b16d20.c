/* sub_140b16d20 @ 0x140b16d20
 * 333 bytes, 19 blocks, 88 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * interface:
 *   signature: void sub_140b16d20(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax, xmm0}; preserves {r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4f9e0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

struct s_140b16d20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b16d20_2) == 12, "");

// 0x140b16d20 sub_140b16d20 (333 bytes)
// likely: that there is no result (heuristic)
void sub_140b16d20(struct class_141d4f9e0 *a1, uint64_t a2, struct s_140b16d20_2 *a3)
{
    uint32_t v1, v3, v6, v9, v10;
    float v2, v4, v5, v7, v8, v11;
    uint8_t v12, v13;

    v1 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    v2 = as_f32((v1 & 0x7fffff) | 0x3f800000);
    v3 = v1 * 0xbb38435 + 0x3619636b;
    v4 = as_f32((v3 & 0x7fffff) | 0x3f800000);
    v5 = v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v2)));
    v6 = v3 * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v6;
    v7 = as_f32((v6 & 0x7fffff) | 0x3f800000);
    v8 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v4)));
    v9 = a1->f0xd0_32;
    v10 = v9 & 0x10;
    v11 = v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v7)));
    if (((uint8_t)v9 & 2) == 0) {
        if (v10 == 0) {
            v5 = 0.0f;
        } else {
            v5 = as_f32(as_u32(v5) ^ 0x80000000);
        }
    } else if (v10 != 0) {
        v5 = v5 + v5 - 1.0f;
    }
    a3->f0x0_f32 = v5;
    v12 = a1->f0xd0_32;
    if ((v12 & 4) == 0) {
        if ((v12 & 0x20) == 0) {
            v8 = 0.0f;
        } else {
            v8 = as_f32(as_u32(v8) ^ 0x80000000);
        }
    } else if ((v12 & 0x20) != 0) {
        v8 = v8 + v8 - 1.0f;
    }
    a3->f0x4_f32 = v8;
    v13 = a1->f0xd0_32;
    if ((v13 & 8) == 0) {
        if ((v13 & 0x40) == 0) {
            a3->f0x8_32 = 0;
            return;
        }
        v11 = as_f32(as_u32(v11) ^ 0x80000000);
    } else if ((v13 & 0x40) != 0) {
        a3->f0x8_f32 = v11 + v11 - 1.0f;
        return;
    }
    a3->f0x8_f32 = v11;
    return;
}
