/* sub_14112e020 @ 0x14112e020
 * 1085 bytes, 46 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112e082 sub_14111fe80
 *   0x14112e096 sub_141171b40
 *   0x14112e140 sub_141178270
 *   0x14112e173 sub_141171f10
 *   0x14112e1e0 sub_14112d060
 *   0x14112e231 sub_14112cc40
 *   0x14112e280 sub_14112cc40
 *   0x14112e2d4 sub_14112d060
 *   0x14112e315 sub_14112c520
 *   0x14112e356 sub_14112c9e0
 *   0x14112e385 sub_14112e4a0
 *   0x14112e3ce sub_14112e4a0
 *   0x14112e424 sub_14112c780
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423985ec g_1423985ec read 4
 * interface:
 *   signature: i64@rax sub_14112e020(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14112e020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_14112e020_32 * */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[28];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t _pad_0x52[2];
            uint32_t f0x54_32;
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[8];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112e020_0) == 112, "");

struct s_14112e020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112e020_32) == 48, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14112e020 sub_14112e020 (1085 bytes)
// likely: the result (heuristic)
uint64_t sub_14112e020(struct s_14112e020_0 *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3;
    struct s_1411236e0_0 *v2;
    struct s_14112e020_32 *v4;
    bool v5;
    uint64_t v6, v7, v13;
    int32_t v8, v9;
    float v10;
    uint32_t v11, v12;

    v1 = (void *)a6;
    v2 = (struct s_1411236e0_0 *)a8;
    v3 = (void *)a7;
    v4 = (struct s_14112e020_32 *)a5;
    v5 = a4 > 2;
    sub_14111fe80(a3, (uint32_t)(v5 ? a4 : 2), v4, 16, 20, 17, 24, /*out rax*/ &v6);
    v7 = (uint32_t)v6;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a4;
    a1->f0x54_32 = 6;
    a1->f0x8_64 = sub_141171b40();
    v8 = *(uint32_u *)&g_1423985ec;
    a1->f0x44_32 = 0x3c23d70a;
    v9 = v4->f0x18_32;
    if (v9 != 0) {
        if (v9 > -1) {
            v10 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9));
        } else {
            v10 = 0.0f;
        }
    } else {
        v10 = 256.0f;
    }
    a1->f0x18_32 = 0x20000;
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x51_8 = v5;
    a1->f0x48_64 = 0;
    a1->f0x44_f32 = v10 * 0.00390625f * 0.01f;
    if (v8 < 3) {
        v11 = 0;
    } else {
        a1->f0x48_32 = 1;
        v11 = 1;
    }
    if (v8 >= 6) {
        a1->f0x48_32 = v11 | 0xde;
        if (a4 < 7) {
            if (a4 >= 5) {
                a1->f0x4c_32 = 4;
            }
        } else {
            a1->f0x48_32 = v11 | 0xfe;
            a1->f0x4c_32 = 4;
        }
    }
    if (v4->f0x10_32 == 1) {
        sub_141178270(a1);
    }
    if ((int64_t)a3 < 65537 || v3 == NULL || (uint32_t)(a4 + 2) > 5) {
        v12 = 4;
    } else {
        v12 = (uint32_t)sub_141171f20(v3, a3) != 0 ? (uint32_t)6 : 4;
    }
    if (a4 > -1) {
        if (a4 > 1) {
            if (v5) {
                if (a4 != 3) {
                    if (a4 < 6) {
                        if (a4 != 5) {
                            sub_14112c780(a1, v1, v3, v7, v2, 0);
                            a1->f0x58_64 = (uint64_t)sub_141125c80;
                            if (a4 != 4) {
                                v13 = (uint64_t)sub_141125c80;
                            } else {
                                a1->f0x48_32 = a1->f0x48_32 & 0xfffffffd;
                                v13 = (uint64_t)sub_141125c80;
                            }
                        } else {
                            sub_14112e4a0((void *)a1 + 96, 6148, v2);
                            a1->f0x68_64 = 0;
                            a1->f0x58_64 = (uint64_t)sub_14112f420;
                            a1->f0x38_64 = (uint64_t)sub_14116c600;
                            a1->f0x40_32 = 4;
                            a1->f0x50_8 = 0;
                            v13 = (uint64_t)sub_14116c600;
                        }
                    } else {
                        sub_14112e4a0((void *)a1 + 96, 6148, v2);
                        a1->f0x68_64 = 0;
                        a1->f0x58_64 = (uint64_t)sub_14112f420;
                        a1->f0x38_64 = (uint64_t)sub_141177dc0;
                        a1->f0x40_32 = 4;
                        a1->f0x50_8 = 1;
                        v13 = (uint64_t)sub_141177dc0;
                    }
                } else {
                    sub_14112c9e0(a1, v1, v3, v7, v2, v12);
                    a1->f0x48_32 = a1->f0x48_32 & 0xffffffed;
                    a1->f0x58_64 = (uint64_t)sub_141126980;
                    v13 = (uint64_t)sub_141126980;
                }
            } else {
                sub_14112c520(a1, v1, v3, v7, v2, v12);
                a1->f0x48_32 = a1->f0x48_32 & 0xffffffed;
                a1->f0x58_64 = (uint64_t)sub_1411251e0;
                v13 = (uint64_t)sub_1411251e0;
            }
        } else {
            if ((int32_t)v4->f0x2c_32 <= 0) {
                v7 = (int32_t)v6 < 19 ? (uint32_t)v6 : 19;
            }
            sub_14112d060(a1, v1, v3, (uint32_t)v7, v2, v12);
            a1->f0x48_32 = a1->f0x48_32 & 0xffffffe9;
            a1->f0x58_64 = (uint64_t)sub_141128180;
            v13 = (uint64_t)sub_141128180;
        }
    } else {
        if ((uint32_t)(a4 + 4) >= 2) {
            if (a4 == -2) {
                if ((int32_t)v4->f0x2c_32 <= 0) {
                    v7 = (int32_t)v6 < 14 ? (uint32_t)v6 : 14;
                }
                sub_14112cc40(a1, v1, v3, (uint32_t)v7, v2, v12);
                a1->f0x58_64 = (uint64_t)sub_1411278a0;
                a1->f0x48_32 = a1->f0x48_32 & 0xffffffe9;
                return (uint64_t)sub_1411278a0;
            }
            if (a4 == -1) {
                if ((int32_t)v4->f0x2c_32 <= 0) {
                    v7 = (int32_t)v6 < 16 ? (uint32_t)v6 : 16;
                }
                sub_14112d060(a1, v1, v3, (uint32_t)v7, v2, v12);
                a1->f0x58_64 = (uint64_t)sub_141127d00;
                a1->f0x48_32 = a1->f0x48_32 & 0xffffffe9;
                return (uint64_t)sub_141127d00;
            }
        }
        if ((int32_t)v4->f0x2c_32 <= 0) {
            v7 = (int32_t)v6 < 12 ? (uint32_t)v6 : 12;
        }
        sub_14112cc40(a1, v1, v3, (uint32_t)v7, v2, v12);
        a1->f0x58_64 = (uint64_t)sub_1411274a0;
        a1->f0x48_32 = a1->f0x48_32 & 0xffffffe9;
        v13 = (uint64_t)sub_1411274a0;
    }
    return v13;
}
