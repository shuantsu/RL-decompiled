/* sub_141715cd0 @ 0x141715cd0
 * 208 bytes, 14 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141715cd0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141715cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[264];
    uint16_t f0x268_16;
    uint8_t _pad_0x26a[5];
    uint8_t f0x26f_8;
    uint8_t f0x270_8;
    uint8_t _pad_0x271[25];
    uint16_t f0x28a_16;
    uint16_t f0x28c_16;
    uint16_t f0x28e_16;
    uint16_t f0x290_16;
    uint8_t _pad_0x292[120];
    uint16_t f0x30a_16;
    uint16_t f0x30c_16;
    uint16_t f0x30e_16;
    uint16_t f0x310_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141715cd0_0) == 786, "");

// 0x141715cd0 sub_141715cd0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_141715cd0(struct s_141715cd0_0 *a1)
{
    uint8_t v1, v3;
    uint32_t v2;
    uint16_t v4, v5, v6, v7;

    v1 = a1->f0x26f_8;
    if ((v1 & 4) == 0) {
        a1->f0x15c_32 = a1->f0x15c_32 & 0xff7fffff;
        a1->f0x158_32 = a1->f0x158_32 & 0xffffdfff;
        if (a1->f0x268_16 == 0) {
            a1->f0x15c_32 = a1->f0x15c_32 & 0xfffffe7f;
        }
    }
    v2 = a1->f0x15c_32;
    if ((v2 & 0x1100) != 4352) {
        return;
    }
    if ((v1 & 2) != 0) {
        return;
    }
    v3 = a1->f0x270_8;
    v4 = a1->f0x290_16;
    v5 = a1->f0x310_16;
    if (v3 == 1) {
        v6 = (uint32_t)v4 * 255;
        v7 = (uint32_t)v5 * 255;
    } else if (v3 == 2) {
        v6 = (uint32_t)v4 * 85;
        v7 = (uint32_t)v5 * 85;
    } else if (v3 != 4) {
        v6 = v4;
        v7 = v5;
    } else {
        v6 = (uint32_t)v4 * 17;
        v7 = (uint32_t)v5 * 17;
    }
    a1->f0x28e_16 = v6;
    a1->f0x28c_16 = v6;
    a1->f0x28a_16 = v6;
    if (!((v2 >> 25) & 1)) {
        a1->f0x30e_16 = v7;
        a1->f0x30c_16 = v7;
        a1->f0x30a_16 = v7;
    }
    return;
}
