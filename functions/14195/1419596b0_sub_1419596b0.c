/* sub_1419596b0 @ 0x1419596b0
 * 161 bytes, 11 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419596b0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i8 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419596b0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[59];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[12];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419596b0_0) == 96, "");

// 0x1419596b0 sub_1419596b0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_1419596b0(struct s_1419596b0_0 *a1, float a2, float a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v3, v4;

    v1 = a5;
    if ((uint8_t)(a1->f0x0_8 - 4) > 1) {
        return;
    }
    if (a3 >= 0.0f) {
        a1->f0x4c_f32 = a3 * a1->f0x4c_f32;
    }
    if (!(a2 >= 0.0f)) {
        return;
    }
    if (v1 == 0) {
        v2 = a1->f0x3c_f32;
        v3 = 1.0f / (v2 * a2 + 1.0f);
        if (a4 != 0) {
            a1->f0x5c_f32 = v2 / (1.0f / a2 + v2);
        }
    } else {
        v3 = 1.0f / (a2 + 1.0f);
        if (a4 != 0) {
            a1->f0x5c_f32 = 1.0f / (1.0f / a2 + 1.0f);
        }
    }
    v4 = v3 * a1->f0x4c_f32;
    a1->f0x3c_f32 = v3 * a1->f0x3c_f32;
    a1->f0x4c_f32 = v4;
    return;
}
