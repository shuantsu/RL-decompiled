/* class_141d361e8::vf107 @ 0x140abbbc0
 * name: class_141d361e8::vf107 (vtable); C name class_141d361e8__vf107
 * 449 bytes, 22 blocks, 117 instructions; found by Pointer (Medium confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141d361e8 (slot 107, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 107 of 0x141d361e8 vtable_141d361e8 [code]
 *   slot 107 of 0x141d36548 vtable_141d36548 [code]
 *   slot 107 of 0x141d368a8 vtable_141d368a8 [code]
 *   slot 107 of 0x141d36c08 vtable_141d36c08 [code]
 *   slot 107 of 0x141d36f68 vtable_141d36f68 [code]
 * interface:
 *   signature: void class_141d361e8__vf107(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d361e8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

struct s_140abbbc0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbbc0_2) == 12, "");

// 0x140abbbc0 class_141d361e8__vf107 (449 bytes)
// likely: that there is no result (heuristic)
void class_141d361e8__vf107(struct class_141d361e8 *this, uint64_t a2, struct s_140abbbc0_2 *a3, void *a4)
{
    uint32_t v1, v3, v5, v9, v11, v12, v14, v15;
    float v2, v4, v7, v8, v10, v13, v16;
    uint128_t v6;
    uint8_t v17, v18;

    if (a4 != NULL) {
        v1 = *(uint32_u *)a4 * 0xbb38435 + 0x3619636b;
        v2 = as_f32((v1 & 0x7fffff) | 0x3f800000);
        v3 = v1 * 0xbb38435 + 0x3619636b;
        v4 = as_f32((v3 & 0x7fffff) | 0x3f800000);
        v5 = v3 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)a4 = v5;
        v6 = f32_to_i32_trunc(v4);
        v7 = as_f32((v5 & 0x7fffff) | 0x3f800000);
        v8 = v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v2)));
    } else {
        v9 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        v10 = as_f32((v9 & 0x7fffff) | 0x3f800000);
        v11 = v9 * 0xbb38435 + 0x3619636b;
        v4 = as_f32((v11 & 0x7fffff) | 0x3f800000);
        v12 = v11 * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v12;
        v6 = f32_to_i32_trunc(v4);
        v7 = as_f32((v12 & 0x7fffff) | 0x3f800000);
        v8 = v10 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v10)));
    }
    v13 = v4 - as_f32((uint32_t)v_sitof32x4(v6));
    v14 = this->f0x70_32;
    v15 = v14 & 8;
    v16 = v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v7)));
    if (((uint8_t)v14 & 1) == 0) {
        if (v15 == 0) {
            v8 = 0.0f;
        } else {
            v8 = as_f32(as_u32(v8) ^ 0x80000000);
        }
    } else if (v15 != 0) {
        v8 = v8 + v8 - 1.0f;
    }
    a3->f0x0_f32 = v8;
    v17 = this->f0x70_32;
    if ((v17 & 2) == 0) {
        if ((v17 & 0x10) == 0) {
            v13 = 0.0f;
        } else {
            v13 = as_f32(as_u32(v13) ^ 0x80000000);
        }
    } else if ((v17 & 0x10) != 0) {
        v13 = v13 + v13 - 1.0f;
    }
    a3->f0x4_f32 = v13;
    v18 = this->f0x70_32;
    if ((v18 & 4) == 0) {
        if ((v18 & 0x20) == 0) {
            a3->f0x8_32 = 0;
            return;
        }
        v16 = as_f32(as_u32(v16) ^ 0x80000000);
    } else if ((v18 & 0x20) != 0) {
        a3->f0x8_f32 = v16 + v16 - 1.0f;
        return;
    }
    a3->f0x8_f32 = v16;
    return;
}
