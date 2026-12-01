/* sub_141716830 @ 0x141716830
 * 100 bytes, 11 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141716830(i64 a0@rcx, i16 a1@rdx, i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141716830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[271];
    uint8_t f0x26f_8;
    uint8_t f0x270_8;
    uint8_t _pad_0x271[3];
    uint8_t f0x274_8;
    uint8_t _pad_0x275[9];
    uint16_t f0x27e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716830_0) == 640, "");

// 0x141716830 sub_141716830 (100 bytes)
void sub_141716830(struct s_141716830_0 *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x15c_32 = a1->f0x15c_32 | 0x8000;
    a1->f0x27e_16 = a2;
    if (a3 != 1) {
        a1->f0x158_32 = a1->f0x158_32 & 0xffffff7f;
    } else {
        a1->f0x158_32 = a1->f0x158_32 | 0x80;
    }
    v1 = a1->f0x26f_8;
    if (v1 == 2) {
        a1->f0x274_8 = 4;
    }
    if (v1 == 0 && a1->f0x270_8 >= 8) {
        a1->f0x274_8 = 2;
    }
    a1->f0x15c_32 = a1->f0x15c_32 | 0x1000000;
    return;
}
