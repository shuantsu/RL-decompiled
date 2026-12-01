/* sub_1417a8070 @ 0x1417a8070
 * 270 bytes, 35 blocks, 82 instructions; found by CallTarget (High confidence); state ok
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417a8070(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a8070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8070_0) == 220, "");

// 0x1417a8070 sub_1417a8070 (270 bytes)
// likely: the result (heuristic)
int32_t sub_1417a8070(struct s_1417a8070_0 *a1)
{
    uint32_t v1, v2, v3;
    bool v4;

    if (a1->f0xd0_32 == 1) {
        v1 = a1->f0xd4_32;
        if (v1 == 0) {
            return 1;
        }
        if ((v1 & (v1 - 1)) != 0) {
            return 1;
        }
        if (v1 > 8) {
            return 1;
        }
        v2 = a1->f0xd8_32;
        if (v2 == 0 || (v2 & (v2 - 1)) != 0 || v2 > 8) {
            return 2;
        }
        if (a1->f0x60_64 == 0) {
            return 3;
        }
    }
    if (0.0f >= a1->f0x50_f32 || a1->f0x54_32 == 0 || (int32_t)a1->f0x58_32 > 3) {
        return 4;
    }
    if (a1->f0x78_32 != 0 && a1->f0x60_64 == 0) {
        return 5;
    }
    if (a1->f0xb8_32 - 3 >= 2) {
        return 6;
    }
    v3 = a1->f0xbc_32;
    if (v3 - 1 <= 1) {
        if (a1->f0x60_64 == 0) {
            return 7;
        }
        if (v3 == 2 && a1->f0xb0_32 - 1 >= 2) {
            return v3 + 6;
        }
    }
    if (a1->f0xc0_32 <= 4) {
        return 9;
    }
    v4 = a1->f0x80_64 == 0;
    if (v4) {
        return 0;
    }
    if (a1->f0x94_32 != 0) {
        return 10;
    }
    if (!v4 && a1->f0xa4_32 != 0) {
        return 11;
    }
    return 0;
}
