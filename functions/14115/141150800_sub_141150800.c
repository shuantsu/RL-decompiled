/* sub_141150800 @ 0x141150800
 * 1366 bytes, 70 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411508a0 sub_14111fe80
 *   0x14115090c sub_141171b40
 *   0x1411509ac sub_141171f10
 *   0x141150a25 sub_14114fe20
 *   0x141150a40 sub_14112d060
 *   0x141150a91 sub_14112cc40
 *   0x141150aaa sub_14112d060
 *   0x141150b00 sub_14112cc40
 *   0x141150b68 sub_14112cc40
 *   0x141150bab sub_14112cc40
 *   0x141150bf5 sub_14112cc40
 *   0x141150c49 sub_14114fbe0
 *   0x141150c5a sub_14112c520
 *   0x141150c81 sub_14112e4a0
 *   0x141150cca sub_14112e4a0
 *   0x141150d20 sub_14114f580
 *   0x141150d2e sub_14114f940
 * structure: 29 ifs, 1 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423985ec g_1423985ec read 4
 * interface:
 *   signature: void sub_141150800(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112c520_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141150800_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_141150800_32 * */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[28];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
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
_Static_assert(sizeof(struct s_141150800_0) == 112, "");

struct s_141150800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141150800_32) == 48, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141150800 sub_141150800 (1366 bytes)
// likely: that there is no result (heuristic)
void sub_141150800(struct s_141150800_0 *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1411236e0_0 *v1;
    struct s_141150800_32 *v2;
    void *v3, *v4;
    uint8_t v5, v6;
    bool v7, v10;
    uint64_t v8, v17, v18, v19, v20;
    int64_t v9;
    uint32_t v11, v15, v16;
    int32_t v12;
    float v13, v14;
    uint64_t local_58;
    uint32_t local_50;

    v1 = (struct s_1411236e0_0 *)a8;
    v2 = (struct s_141150800_32 *)a5;
    v3 = (void *)a6;
    v4 = (void *)a7;
    if ((int64_t)a3 > 65536 || v3 != v4) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    v6 = v2->f0x14_32 - 1 < 0x10000 ? 1 : (uint32_t)v5;
    v7 = a4 > 2;
    sub_14111fe80(a3, (uint32_t)(v7 ? a4 : 2), v2, 16, 20, 17, 24, /*out rax*/ &v8);
    a1->f0x54_32 = 10;
    v9 = (uint32_t)v8;
    v10 = a2 != 9;
    if (v10) {
        v11 = 0x3e0f5c29;
    } else {
        v11 = 0x3d4ccccd;
    }
    a1->f0x44_32 = v11;
    v12 = v2->f0x18_32;
    if (v12 != 0) {
        if (v12 > -1) {
            v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12));
        } else {
            v13 = 0.0f;
        }
    } else {
        v13 = 256.0f;
    }
    a1->f0x18_32 = 0x20000;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a4;
    v14 = v13 * 0.00390625f * a1->f0x44_f32;
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x44_f32 = v14;
    a1->f0x8_64 = sub_141171b40();
    if (v10 || a4 < 4) {
        a1->f0x51_8 = 0;
        a1->f0x48_64 = 0;
        if (v10) {
            a1->f0x48_32 = *(int32_u *)&g_1423985ec > 5 ? (uint32_t)128 : 0;
            goto L_141150987;
        }
    } else {
        a1->f0x51_8 = 1;
        a1->f0x48_64 = 0;
    }
    a1->f0x48_32 = 1;
    if (*(int32_u *)&g_1423985ec >= 6) {
        a1->f0x48_32 = 205;
        if (a4 >= 5) {
            a1->f0x48_32 = 223;
        }
    }
L_141150987:
    if ((int64_t)a3 < 16385 || v4 == NULL || (uint32_t)(a4 + 2) > 5) {
        v15 = 4;
    } else {
        if (v6 != 0 && a4 == 3) {
            v15 = 4;
            goto L_b56;
        }
        v15 = (uint32_t)sub_141171f20(v4, a3) != 0 ? (uint32_t)6 : 4;
    }
    if (!v7) {
        v16 = a4 + 4;
        if (v16 <= 6) {
            switch ((int64_t)(int32_t)v16) {
            case 0: case 4:
                goto L_141150bc5;
            case 1:
                if ((int32_t)v2->f0x2c_32 <= 0) {
                    v9 = (int32_t)v8 < 13 ? (uint32_t)v8 : 13;
                }
                sub_14112cc40(a1, v3, v4, (uint32_t)v9, v1, v15);
                a1->f0x58_64 = (uint64_t)sub_14114bc20;
                a1->f0x48_32 = a1->f0x48_32 & 0xfffffff3;
                return;
            case 2:
                if ((int32_t)v2->f0x2c_32 <= 0) {
                    v9 = (int32_t)v8 < 14 ? (uint32_t)v8 : 14;
                }
                if (v6 == 0) {
                    v17 = (uint64_t)sub_14114d820;
                } else if (v10) {
                    v17 = (uint64_t)sub_14114c320;
                } else {
                    v17 = (uint64_t)sub_14114d820;
                }
                sub_14112cc40(a1, v3, v4, (uint32_t)v9, v1, v15);
                a1->f0x58_64 = v17;
                a1->f0x48_32 = a1->f0x48_32 & 0xfffffff3;
                return;
            case 3:
                if ((int32_t)v2->f0x2c_32 <= 0) {
                    v9 = (int32_t)v8 < 16 ? (uint32_t)v8 : 16;
                }
                v18 = (uint32_t)v9;
                if (v6 != 0) {
                    sub_14112cc40(a1, v3, v4, v18, v1, v15);
                    a1->f0x58_64 = (uint64_t)sub_14114d120;
                    a1->f0x48_32 = a1->f0x48_32 & 0xfffffff3;
                    return;
                }
                break;
            case 5:
                if ((int32_t)v2->f0x2c_32 <= 0) {
                    v9 = (int32_t)v8 < 17 ? (uint32_t)v8 : 17;
                }
                v18 = (uint32_t)v9;
                if (v6 != 0) {
                    sub_14112cc40(a1, v3, v4, v18, v1, v15);
                    a1->f0x58_64 = (uint64_t)sub_14114df00;
                    a1->f0x48_32 = a1->f0x48_32 & 0xfffffff3;
                    return;
                }
                break;
            case 6:
                if ((int32_t)v2->f0x2c_32 <= 0) {
                    v9 = (int32_t)v8 < 19 ? (uint32_t)v8 : 19;
                }
                if (v6 == 0) {
                    sub_14112d060(a1, v3, v4, (uint32_t)v9, v1, v15);
                    a1->f0x58_64 = (uint64_t)sub_14114edc0;
                    a1->f0x48_32 = a1->f0x48_32 & 0xfffffff3;
                    return;
                }
                sub_14114fe20(a1, v3, v4, (uint32_t)v9, v1, v15);
                a1->f0x58_64 = (uint64_t)sub_14114a5e0;
                a1->f0x48_32 = a1->f0x48_32 & 0xfffffff3;
                return;
            default:
                __unreachable();
            }
            sub_14112d060(a1, v3, v4, v18, local_58, local_50);
            a1->f0x58_64 = (uint64_t)sub_14114e6c0;
            a1->f0x48_32 = a1->f0x48_32 & 0xfffffff3;
            return;
        }
    L_141150bc5:
        if ((int32_t)v2->f0x2c_32 <= 0) {
            v9 = (int32_t)v8 < 12 ? (uint32_t)v8 : 12;
        }
        sub_14112cc40(a1, v3, v4, (uint32_t)v9, v1, v15);
        a1->f0x58_64 = (uint64_t)sub_14114ca20;
        a1->f0x48_32 = a1->f0x48_32 & 0xfffffff3;
        return;
    }
    if (a4 != 3) {
        if (a4 == 5) {
            sub_14112e4a0((void *)a1 + 96, 4096, v1);
            a1->f0x68_64 = 0;
            a1->f0x58_64 = (uint64_t)sub_141157860;
            a1->f0x38_64 = (uint64_t)sub_14116c600;
            a1->f0x40_32 = 4;
            a1->f0x50_8 = 0;
            return;
        }
        if (a4 >= 6) {
            sub_14112e4a0((void *)a1 + 96, 4096, v1);
            a1->f0x68_64 = 0;
            a1->f0x58_64 = (uint64_t)sub_141157860;
            a1->f0x38_64 = (uint64_t)sub_141177dc0;
            a1->f0x40_32 = 4;
            a1->f0x50_8 = 1;
            return;
        }
        if (v6 == 0) {
            sub_14114f940(a1, v3, v4, v9, v1, v15) /* likely */;
            v19 = (uint64_t)sub_141148600;
            a1->f0x58_64 = v19;
            return;
        }
        sub_14114f580(a1, v3, v4, v9, v1, v15) /* likely */;
        v19 = (uint64_t)sub_1411479e0;
        a1->f0x58_64 = v19;
        return;
    }
L_b56:
    if ((int32_t)v2->f0x2c_32 <= 0) {
        v9 = (int32_t)v8 < 20 ? (uint32_t)v8 : 20;
    }
    v20 = (uint32_t)v9;
    if (v6 == 0) {
        sub_14112c520(a1, v3, v4, v20, v1, v15);
        v19 = (uint64_t)sub_14114af20;
        a1->f0x58_64 = v19;
        return;
    }
    sub_14114fbe0(a1, v3, v4, v20, v1, v15);
    v19 = (uint64_t)sub_141149b60;
    a1->f0x58_64 = v19;
    return;
}
