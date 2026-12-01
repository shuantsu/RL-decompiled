/* sub_14186dbf0 @ 0x14186dbf0
 * 40 bytes, 5 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14186dbf0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186dbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[3];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[108];
    union { uint32_t f0x224_32; float f0x224_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186dbf0_0) == 552, "");

// 0x14186dbf0 sub_14186dbf0 (40 bytes)
// likely: the result (heuristic)
int8_t sub_14186dbf0(struct s_14186dbf0_0 *a1)
{
    if ((int8_t)a1->f0x1b0_8 <= -1) {
        if (((uint8_t)(a1->f0x1b4_32 >> 17) & 1) != 0) {
            return 0;
        }
    }
    if (f32_lessgreater(0.0f, a1->f0x224_f32)) {
        return 0;
    }
    return 1;
}
