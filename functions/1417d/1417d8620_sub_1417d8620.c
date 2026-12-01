/* sub_1417d8620 @ 0x1417d8620
 * 167 bytes, 18 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417d8620(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d8620_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d8620_0) == 44, "");

// 0x1417d8620 sub_1417d8620 (167 bytes)
// likely: the result (heuristic)
int32_t sub_1417d8620(struct s_1417d8620_0 *a1)
{
    float v1, v2, v3, v4, v5;

    if (0.0f > a1->f0x0_f32) {
        return 1;
    }
    if (0.0f > a1->f0x4_f32) {
        return 2;
    }
    v1 = a1->f0x8_f32;
    if (!(v1 >= 0.0f) || v1 > 1.0f) {
        return 3;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        if ((int32_t)a1->f0x24_32 < 4) {
            return (int32_t)a1->f0x28_32 > 3 ? (uint32_t)9 : 0;
        }
        return 8;
    }
    v2 = a1->f0x18_f32;
    v3 = a1->f0x14_f32;
    v4 = a1->f0x1c_f32;
    v5 = v3 * v3 + v2 * v2 + v4 * v4;
    if (!(v5 >= 0.98f) || v5 > 1.03f) {
        return 4;
    }
    if (0.0f > a1->f0xc_f32) {
        return 5;
    }
    if (0.0f > a1->f0x10_f32) {
        return 6;
    }
    if ((int32_t)a1->f0x24_32 < 4) {
        return (int32_t)a1->f0x28_32 > 3 ? (uint32_t)9 : 0;
    }
    return 8;
}
