/* sub_1410d5730 @ 0x1410d5730
 * 143 bytes, 11 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410d5730(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d5730_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5730_2) == 8, "");

struct s_1410d5730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5730_0) == 24, "");

// 0x1410d5730 sub_1410d5730 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1410d5730(struct s_1410d5730_0 *a1, uint32_t a2, struct s_1410d5730_2 *a3, float a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v7;
    float v2, v3, v4;

    v1 = a5;
    v2 = a3->f0x4_f32;
    v3 = (float)(int64_t)(uint64_t)a2;
    if (v2 >= v3) {
        v4 = 1.0f;
    } else {
        v4 = v2 / v3;
    }
    a1->f0x10_f32 = v4;
    if (a3->f0x0_32 == 0) {
        a1->f0x10_f32 = v4 * 6.2831855f;
    }
    a1->f0x8_32 = v1;
    a1->f0x4_32 = as_u32(a4);
    v5 = a3->f0x0_32;
    v6 = a1->f0x14_32;
    if (v6 == v5) {
        v7 = v5;
        a1->f0x14_32 = v7;
        return;
    }
    if (v6 == 0) {
        a1->f0xc_f32 = a1->f0xc_f32 * 0.15915494f;
        a1->f0x14_32 = a3->f0x0_32;
        return;
    }
    if (v5 != 0) {
        v7 = v5;
    } else {
        a1->f0xc_f32 = a1->f0xc_f32 * 6.2831855f;
        v7 = a3->f0x0_32;
    }
    a1->f0x14_32 = v7;
    return;
}
