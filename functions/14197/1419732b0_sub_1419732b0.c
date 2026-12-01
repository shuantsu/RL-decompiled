/* sub_1419732b0 @ 0x1419732b0
 * 28 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419732b0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1, xmm2}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419732b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419732b0_0) == 13, "");

// 0x1419732b0 sub_1419732b0 (28 bytes)
void sub_1419732b0(struct s_1419732b0_0 *a1, float a2, float a3)
{
    if (a1->f0xc_8 == 0) {
        a1->f0x8_f32 = a3 + a1->f0x8_f32;
        return;
    }
    a1->f0x8_f32 = a2 + a1->f0x8_f32;
    return;
}
