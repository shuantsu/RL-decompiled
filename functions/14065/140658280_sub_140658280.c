/* sub_140658280 @ 0x140658280
 * 327 bytes, 17 blocks, 86 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140658280(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140658280_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140658280_1) == 4, "");

// 0x140658280 sub_140658280 (327 bytes)
// likely: the result (heuristic)
struct s_140658280_1 *sub_140658280(uint64_t a1, struct s_140658280_1 *a2, int32_t a3)
{
    int32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    v1 = a3 / 3;
    v2 = a3 % 3;
    if (a3 == v1 * 3) {
        *(uint16_u *)&shadow_2[1] = 0xff00;
        *(uint8_t *)shadow_2 = 0;
    } else if (v2 == 1) {
        *(uint16_u *)&shadow_2[1] = 255;
        *(uint8_t *)shadow_2 = 0;
    } else {
        if (v2 != 2) goto L_1406582d5;
        *(uint16_u *)&shadow_2[1] = 0;
        *(uint8_t *)shadow_2 = 255;
    }
    *(uint8_t *)&shadow_2[3] = 255;
    a2->f0x0_32 = *(uint32_u *)shadow_2;
L_1406582d5:
    if (v1 == 1) {
        v3 = 0.75f;
    } else {
        if (v1 == 2) {
            v4 = (float)(int32_t)(uint32_t)a2->f0x2_8 * 0.5f;
            a2->f0x2_8 = (uint8_t)(f32_to_i32_nearest(v4 + v4 + 0.5f) >> 1);
            v5 = (float)(int32_t)(uint32_t)a2->f0x1_8 * 0.5f;
            a2->f0x1_8 = (uint8_t)(f32_to_i32_nearest(v5 + v5 + 0.5f) >> 1);
            v6 = (float)(int32_t)(uint32_t)a2->f0x0_8 * 0.5f;
            v7 = 0.5f;
            a2->f0x0_8 = (uint8_t)(f32_to_i32_nearest(v6 + v6 + v7) >> 1);
            return a2;
        }
        if (v1 != 3) {
            return a2;
        }
        v3 = 0.25f;
    }
    v8 = (float)(int32_t)(uint32_t)a2->f0x2_8 * v3;
    a2->f0x2_8 = (uint8_t)(f32_to_i32_nearest(v8 + v8 + 0.5f) >> 1);
    v9 = (float)(int32_t)(uint32_t)a2->f0x1_8 * v3;
    a2->f0x1_8 = (uint8_t)(f32_to_i32_nearest(v9 + v9 + 0.5f) >> 1);
    v6 = (float)(int32_t)(uint32_t)a2->f0x0_8 * v3;
    v7 = 0.5f;
    a2->f0x0_8 = (uint8_t)(f32_to_i32_nearest(v6 + v6 + v7) >> 1);
    return a2;
}
