/* sub_141720550 @ 0x141720550
 * 416 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417205b8 sub_141716dc0
 *   0x1417205dd sub_141716dc0
 *   0x1417205ff sub_141716be0
 *   0x141720621 sub_141716dc0
 *   0x141720646 sub_141716dc0
 *   0x14172066b sub_141716dc0
 *   0x1417206c6 sub_141720cc0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141720550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141720550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint8_t f0x15c_8;
    uint8_t _pad_0x15d[19];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[60];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[44];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64;
    uint64_t f0x220_64; /* pointer */
    uint64_t f0x228_64; /* pointer */
    uint64_t f0x230_64; /* pointer */
    uint64_t f0x238_64; /* pointer */
    uint64_t f0x240_64; /* pointer */
    uint8_t _pad_0x248[36];
    uint8_t f0x26c_8;
    uint8_t _pad_0x26d[1];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[2];
    uint8_t f0x271_8;
    uint8_t f0x272_8;
    uint8_t _pad_0x273[1];
    uint8_t f0x274_8;
    uint8_t _pad_0x275[1];
    uint8_t f0x276_8;
    uint8_t f0x277_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720550_0) == 632, "");

// 0x141720550 sub_141720550 (416 bytes)
// likely: that there is no result (heuristic)
void sub_141720550(struct s_141720550_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11;
    uint8_t v3, v8;
    uint32_t v12, v13;

    v1 = a1->f0x274_8 * (uint32_t)a1->f0x271_8;
    if (v1 < 8) {
        v2 = (a1->f0x1f0_32 * (uint64_t)(uint32_t)v1 + 7) >> 3;
    } else {
        v2 = ((uint64_t)(uint32_t)v1 >> 3) * a1->f0x1f0_32;
    }
    v3 = a1->f0x272_8;
    v4 = v2 + 1;
    a1->f0x276_8 = v1;
    a1->f0x277_8 = v3;
    v5 = sub_141716dc0(a1, v4);
    a1->f0x220_64 = v5;
    *(uint8_t *)v5 = 0;
    if ((a1->f0x26e_8 & 0x10) != 0) {
        v6 = sub_141716dc0(a1, a1->f0x200_64 + 1);
        a1->f0x228_64 = v6;
        *(uint8_t *)v6 = 1;
    }
    if ((a1->f0x26e_8 & 0xe0) != 0) {
        v7 = sub_141716be0(a1, v4);
        v8 = a1->f0x26e_8 & 0x20;
        a1->f0x218_64 = v7;
        if (v8 != 0) {
            v9 = sub_141716dc0(a1, a1->f0x200_64 + 1);
            a1->f0x230_64 = v9;
            *(uint8_t *)v9 = 2;
        }
        if ((a1->f0x26e_8 & 0x40) != 0) {
            v10 = sub_141716dc0(a1, a1->f0x200_64 + 1);
            a1->f0x238_64 = v10;
            *(uint8_t *)v10 = 3;
        }
        if ((int8_t)a1->f0x26e_8 <= -1) {
            v11 = sub_141716dc0(a1, a1->f0x200_64 + 1);
            a1->f0x240_64 = v11;
            *(uint8_t *)v11 = 4;
        }
    }
    v12 = a1->f0x1f4_32;
    if (a1->f0x26c_8 == 0 || (a1->f0x15c_8 & 2) != 0) {
        a1->f0x1f8_32 = v12;
        v13 = a1->f0x1f0_32;
    } else {
        a1->f0x1f8_32 = (v12 + 7) >> 3;
        v13 = (a1->f0x1f0_32 + 7) >> 3;
    }
    a1->f0x1fc_32 = v13;
    sub_141720cc0(a1, 1);
    a1->f0x178_32 = a1->f0x1c0_32;
    a1->f0x170_64 = a1->f0x1b8_64;
    return;
}
