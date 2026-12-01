/* sub_1405f7a50 @ 0x1405f7a50
 * 338 bytes, 13 blocks, 81 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1405f7a50(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f7a50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7a50_0) == 60, "");

// 0x1405f7a50 sub_1405f7a50 (338 bytes)
// likely: the result (heuristic)
uint128_t sub_1405f7a50(struct s_1405f7a50_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t xmm0; // = xmm0 at entry
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (a2 != 1) {
        if (a2 != 2) {
            if (a2 == 4) {
                a1->f0x8_f32 = a1->f0x8_f32 * -1.0f;
                a1->f0x18_f32 = a1->f0x18_f32 * -1.0f;
                v1 = a1->f0x28_f32 * -1.0f;
                a1->f0x28_f32 = v1;
                a1->f0x38_f32 = a1->f0x38_f32 * -1.0f;
                xmm0 = (uint128_t)as_u32(v1);
            }
        } else {
            a1->f0x4_f32 = a1->f0x4_f32 * -1.0f;
            a1->f0x14_f32 = a1->f0x14_f32 * -1.0f;
            v2 = a1->f0x24_f32 * -1.0f;
            a1->f0x24_f32 = v2;
            a1->f0x34_f32 = a1->f0x34_f32 * -1.0f;
            xmm0 = (uint128_t)as_u32(v2);
        }
    } else {
        a1->f0x0_f32 = a1->f0x0_f32 * -1.0f;
        a1->f0x10_f32 = a1->f0x10_f32 * -1.0f;
        v3 = a1->f0x20_f32 * -1.0f;
        a1->f0x20_f32 = v3;
        a1->f0x30_f32 = a1->f0x30_f32 * -1.0f;
        xmm0 = (uint128_t)as_u32(v3);
    }
    if (a3 == 1) {
        v4 = a1->f0x4_f32 * -1.0f;
        a1->f0x0_f32 = a1->f0x0_f32 * -1.0f;
        v5 = a1->f0x8_f32 * -1.0f;
        a1->f0x4_f32 = v4;
        a1->f0x8_f32 = v5;
        return (uint128_t)as_u32(v5);
    }
    if (a3 == 2) {
        v6 = a1->f0x14_f32 * -1.0f;
        a1->f0x10_f32 = a1->f0x10_f32 * -1.0f;
        v7 = a1->f0x18_f32 * -1.0f;
        a1->f0x14_f32 = v6;
        a1->f0x18_f32 = v7;
        return (uint128_t)as_u32(v7);
    }
    if (a3 == 4) {
        v8 = a1->f0x24_f32 * -1.0f;
        a1->f0x20_f32 = a1->f0x20_f32 * -1.0f;
        v9 = a1->f0x28_f32 * -1.0f;
        a1->f0x24_f32 = v8;
        a1->f0x28_f32 = v9;
        xmm0 = (uint128_t)as_u32(v9);
    }
    return xmm0;
}
