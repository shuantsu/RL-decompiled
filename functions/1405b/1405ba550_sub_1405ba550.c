/* sub_1405ba550 @ 0x1405ba550
 * 248 bytes, 18 blocks, 70 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1405ba550(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ba550_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ba550_0) == 32, "");

// 0x1405ba550 sub_1405ba550 (248 bytes)
// likely: that there is no result (heuristic)
void sub_1405ba550(struct s_1405ba550_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = a5;
    a1->f0x8_32 = 0;
    a1->f0x4_32 = as_u32(a3);
    a1->f0x0_32 = as_u32(a2);
    a1->f0xc_8 = 255;
    a1->f0xd_8 = 127;
    a1->f0xe_8 = 127;
    a1->f0xf_8 = 128;
    a1->f0x10_8 = 127;
    a1->f0x11_8 = 127;
    a1->f0x12_8 = 255;
    a1->f0x13_8 = 255;
    *(uint16_u *)&shadow_1[1] = 0xffff;
    *(uint8_t *)shadow_1 = 255;
    *(uint8_t *)&shadow_1[3] = 255;
    a1->f0x14_32 = *(uint32_u *)shadow_1;
    a1->f0x18_32 = as_u32(a4);
    a1->f0x1c_32 = v1;
    return;
}
