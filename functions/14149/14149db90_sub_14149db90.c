/* sub_14149db90 @ 0x14149db90
 * 783 bytes, 74 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149dbda sub_14149f1c0
 *   0x14149dbee sub_14149ee70
 *   0x14149dc03 sub_14149d520
 *   0x14149dc3e sub_14149d6b0
 *   0x14149dc94 sub_14149d6b0
 *   0x14149dcc3 sub_14149d520
 *   0x14149dd46 sub_14149d6b0
 *   0x14149dd6c sub_14149f0c0
 *   0x14149dd93 sub_14149d6b0
 *   0x14149ddf9 sub_14149d6b0
 *   0x14149de32 sub_14149d6b0
 * structure: 36 ifs, 1 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14149db90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14149db90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149db90_0) == 45, "");

// 0x14149db90 sub_14149db90 (783 bytes)
// likely: the result (heuristic)
int32_t sub_14149db90(struct s_14149db90_0 *a1)
{
    uint32_t v1, v2, v7, v8, v11, v14;
    uint8_t v3, v5, v9, v12, v15, v17;
    uint64_t v4, v6, v10, v13, v16, v18;

    v1 = a1->f0x8_32;
    if (v1 == 1) {
        return v1;
    }
    if (!((v1 >> 15) & 1)) {
        v2 = v1 - 2;
        if (v2 <= 7) {
            switch ((int64_t)(int32_t)v2) {
            case 0:
                sub_14149f1c0(a1);
                goto L_b6;
            case 1:
                while (a1->f0x10_64 < a1->f0x20_64) {
                    if (a1->f0x28_32 == 60) break;
                    v3 = a1->f0x2c_8;
                    v4 = a1->f0x18_64;
                    a1->f0x10_64 = v4;
                    if (v3 == 0 || *(uint16_u *)v4 != 38) {
                        if (v4 < a1->f0x20_64) {
                            a1->f0x28_32 = *(uint16_u *)v4;
                            a1->f0x18_64 = v4 + 2;
                        }
                    } else {
                        sub_14149d6b0((void *)a1 + 16);
                    }
                }
                a1->f0x8_32 = 0x8003;
                break;
            case 2:
                while (a1->f0x10_64 < a1->f0x20_64) {
                    if (a1->f0x28_32 == 62) goto L_b29;
                    v5 = a1->f0x2c_8;
                    v6 = a1->f0x18_64;
                    a1->f0x10_64 = v6;
                    if (v5 == 0 || *(uint16_u *)v6 != 38) {
                        if (v6 < a1->f0x20_64) {
                            a1->f0x28_32 = *(uint16_u *)v6;
                            a1->f0x18_64 = v6 + 2;
                        }
                    } else {
                        sub_14149d6b0((void *)a1 + 16);
                    }
                }
                if (a1->f0x28_32 != 62) {
                    a1->f0x8_32 = 1;
                    break;
                }
            L_b29:
                sub_14149d520((void *)a1 + 16);
                a1->f0x8_32 = 0x8004;
                break;
            case 3: case 4:
                break;
            case 5: case 6:
                goto L_b6;
            case 7:
                goto L_b8;
            default:
                __unreachable();
            }
        }
    }
L_b31:
    if (a1->f0x8_32 == 1) {
        return 1;
    }
    if (a1->f0x10_64 >= a1->f0x20_64) {
        a1->f0x8_32 = 0x8000;
        return a1->f0x8_32;
    }
    v7 = 0;
    for (;;) {
        if (v7 != 0) break;
        v8 = a1->f0x28_32;
        if (v8 != 0) {
            if (v8 != 47) {
                if (v8 != 60) {
                    v7 = 3;
                    goto continue_b70;
                }
                v9 = a1->f0x2c_8;
                v10 = a1->f0x18_64;
                a1->f0x10_64 = v10;
                if (v9 == 0 || *(uint16_u *)v10 != 38) {
                    if (v10 < a1->f0x20_64) {
                        a1->f0x28_32 = *(uint16_u *)v10;
                        a1->f0x18_64 = v10 + 2;
                    }
                } else {
                    sub_14149d6b0((void *)a1 + 16);
                }
                v11 = a1->f0x28_32;
                if (v11 == 33) {
                    sub_14149f0c0(a1);
                    goto continue_b70;
                }
                if (v11 != 47) {
                    v7 = 2;
                    goto continue_b70;
                }
                v12 = a1->f0x2c_8;
                v13 = a1->f0x18_64;
                a1->f0x10_64 = v13;
                if (v12 != 0 && *(uint16_u *)v13 == 38) {
                    sub_14149d6b0((void *)a1 + 16);
                    v7 = 4;
                    goto continue_b70;
                }
                if (v13 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v13;
                    a1->f0x18_64 = v13 + 2;
                }
                v7 = 4;
                goto continue_b70;
            }
            v14 = a1->f0x8_32;
            if (v14 != 9 && v14 != 6) {
                v7 = 3;
                goto continue_b70;
            }
            v15 = a1->f0x2c_8;
            v16 = a1->f0x18_64;
            a1->f0x10_64 = v16;
            if (v15 == 0 || *(uint16_u *)v16 != 38) {
                if (v16 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v16;
                    a1->f0x18_64 = v16 + 2;
                }
            } else {
                sub_14149d6b0((void *)a1 + 16);
            }
            if (a1->f0x28_32 == 62) {
                v17 = a1->f0x2c_8;
                v18 = a1->f0x18_64;
                a1->f0x10_64 = v18;
                if (v17 != 0 && *(uint16_u *)v18 == 38) {
                    sub_14149d6b0((void *)a1 + 16);
                    v7 = 0x8005;
                    goto continue_b70;
                }
                if (v18 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v18;
                    a1->f0x18_64 = v18 + 2;
                }
                v7 = 0x8005;
                goto continue_b70;
            }
        }
        v7 = 1;
    continue_b70:
        if (a1->f0x10_64 >= a1->f0x20_64) {
            if (v7 != 0) break;
            a1->f0x8_32 = 0x8000;
            return a1->f0x8_32;
        }
    }
    a1->f0x8_32 = v7;
    return v7;
L_b6:
    while (a1->f0x8_32 - 7 <= 1) {
        sub_14149ee70(a1);
    }
L_b8:
    if (a1->f0x28_32 != 62) goto L_b31;
    sub_14149d520((void *)a1 + 16);
    a1->f0x8_32 = 0x8002;
    goto L_b31;
}
