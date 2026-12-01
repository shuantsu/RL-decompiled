/* sub_141420890 @ 0x141420890
 * 806 bytes, 38 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414208d9 sub_141428bd0
 *   0x14142090a sub_141421c00
 *   0x141420965 sub_141385ce0
 *   0x14142097c memset (import)
 *   0x1414209be sub_14142b430
 *   0x141420a03 sub_14142b2c0
 *   0x141420a12 sub_14142b2c0
 *   0x141420a23 sub_141422250
 *   0x141420a3b sub_14141f760
 *   0x141420a63 sub_14142b2c0
 *   0x141420a9f sub_14142e1c0
 *   0x141420aba sub_14142acd0
 *   0x141420ac1 sub_141429c10
 *   0x141420aff sub_14142e1c0
 *   0x141420b96 sub_1414204a0
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141420890(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141420890_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[33];
            uint8_t f0x21_8;
            uint8_t _pad_0x22[1];
            uint8_t f0x23_8;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[24];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[420];
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
            uint32_t f0x220_32;
            uint8_t _pad_0x224[172];
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[16];
            uint64_t f0x2e8_64; /* pointer */
            uint8_t _pad_0x2f0[48];
            uint64_t f0x320_64;
            uint8_t _pad_0x328[16];
            uint64_t f0x338_64; /* pointer */
            uint64_t f0x340_64; /* struct s_141385ce0_0 * */
            uint64_t f0x348_64;
            uint64_t f0x350_64;
            uint8_t _pad_0x358[8];
            uint32_t f0x360_32;
            uint8_t _pad_0x364[4];
            uint64_t f0x368_64;
            uint8_t _pad_0x370[8];
            uint64_t f0x378_64; /* pointer */
            uint8_t _pad_0x380[48];
            uint8_t f0x3b0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[864];
            uint64_t f0x360_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420890_0) == 945, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x141420890 sub_141420890 (806 bytes)
// likely: that there is no result (heuristic)
void sub_141420890(struct s_141420890_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v21;
    struct s_141385ce0_0 *v3;
    uint32_t v9, v10, v13, v14, v22;
    uint16_t v20;
    uint8_t local_28[16];
    uint64_t local_18;

    a1->f0x214_32 = 0x7149f2ca;
    a1->f0x218_32 = 0x7149f2ca;
    a1->f0x21c_32 = 0xf149f2ca;
    a1->f0x220_32 = 0xf149f2ca;
    sub_141428bd0(a1);
    v1 = a1->f0x360_64 >> 4;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    local_18 = 0;
    if (v1 >= a1->f0x368_64) {
        sub_141421c00((void *)a1 + 856, v1);
    }
    v2 = *(uint64_u *)(a1->f0x378_64 + (v1 << 3)) + (uint64_t)(a1->f0x360_32 & 0xf) * 28;
    *(uint128_u *)v2 = *(uint128_u *)local_28;
    *(uint64_u *)(v2 + 16) = 0;
    *(uint32_u *)(v2 + 24) = 0;
    a1->f0x360_64 = a1->f0x360_64 + 1;
    if (a1->f0x23_8 != 0) {
        v3 = (struct s_141385ce0_0 *)a1->f0x340_64;
        v4 = a1->f0x40_32 + 1;
        a1->f0x348_64 = v4;
        v5 = (v4 * v4) << 1;
        v6 = sub_141385ce0(v3, v5);
        a1->f0x350_64 = v6;
        memset(v6, 255, v5) /* likely */;
        if (a1->f0x50_64 != 0) {
            v7 = 0;
            do {
                v8 = ((uint64_t)((uint32_t)v7 & 0xf) << 4) + *(uint64_u *)(a1->f0x68_64 + (v7 >> 4 << 3));
                v9 = *(uint32_u *)(v8 + 8);
                if (v9 == 0) goto continue_b8;
                v10 = *(uint32_u *)(v8 + 12);
                if (v10 != 0) {
                    sub_14142b430(a1, v9, v10);
                }
            continue_b8:
                v7 = v7 + 1;
            } while (v7 < a1->f0x50_64);
        }
        if (a1->f0x50_64 != 0) {
            v11 = 0;
            do {
                v12 = ((uint64_t)((uint32_t)v11 & 0xf) << 4) + *(uint64_u *)(a1->f0x68_64 + (v11 >> 4 << 3));
                v13 = *(uint32_u *)(v12 + 8);
                if (v13 != 0) {
                    sub_14142b2c0(a1, v13);
                }
                v14 = *(uint32_u *)(v12 + 12);
                if (v14 != 0) {
                    sub_14142b2c0(a1, v14);
                }
                v11 = v11 + 1;
            } while (v11 < a1->f0x50_64);
        }
    }
    sub_141422250(a1);
    if (a1->f0x360_64 != 0) {
        v15 = 0;
        do {
            sub_14141f760((void *)a1 + 896);
            v15 = v15 + 1;
        } while (v15 < a1->f0x360_64);
    }
    if (a1->f0x3b0_8 == 0) {
        if (a1->f0x2d0_64 != 0) {
            v16 = 0;
            do {
                sub_14142e1c0(a1, ((uint64_t)((uint32_t)v16 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v16 >> 4 << 3)));
                v16 = v16 + 1;
            } while (v16 < a1->f0x2d0_64);
        }
    } else if (a1->f0x21_8 == 0) {
        sub_141429c10(a1);
    } else {
        sub_14142b2c0(a1, 1);
        a1->f0x3b0_8 = 0;
        if (a1->f0x2d0_64 != 0) {
            v17 = 0;
            do {
                sub_14142e1c0(a1, ((uint64_t)((uint32_t)v17 & 0xf) << 5) + *(uint64_u *)(a1->f0x2e8_64 + (v17 >> 4 << 3)));
                v17 = v17 + 1;
            } while (v17 < a1->f0x2d0_64);
        }
        a1->f0x3b0_8 = 1;
        sub_14142acd0(a1);
    }
    if (a1->f0x320_64 != 0) {
        v18 = 0;
        do {
            v19 = *(uint64_u *)(a1->f0x338_64 + (v18 >> 4 << 3)) + (uint64_t)((uint32_t)v18 & 0xf) * 20;
            v20 = *(uint16_u *)(v19 + 18);
            if (v20 != 0xffff) {
                v21 = *(uint64_u *)(a1->f0x378_64 + ((uint64_t)v20 >> 4 << 3)) + (uint64_t)((uint32_t)v20 & 0xf) * 28 + 24;
                *(uint32_u *)(v19 + 8) = *(uint32_u *)v21;
                *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
            }
            v18 = v18 + 1;
        } while (v18 < a1->f0x320_64);
    }
    if (a2 != 0) {
        v22 = a1->f0x24_32;
        if (v22 != 0 && a1->f0x320_64 > v22) {
            sub_1414204a0(a1);
        }
    }
    return;
}
