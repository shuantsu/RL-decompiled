/* sub_1417d8530 @ 0x1417d8530
 * 68 bytes, 7 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417d8530(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d8530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d8530_0) == 12, "");

// 0x1417d8530 sub_1417d8530 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1417d8530(struct s_1417d8530_0 *a1)
{
    float v1, v2;

    v1 = a1->f0x4_f32;
    if (!(v1 >= 0.0f)) {
        return 1;
    }
    if (v1 > 1.0f) {
        return 2;
    }
    v2 = a1->f0x8_f32;
    if (v2 >= 0.0f) {
        return v2 > 1.0f ? (uint32_t)4 : 0;
    }
    return 3;
}
