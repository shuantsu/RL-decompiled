/* sub_1411b69f0 @ 0x1411b69f0
 * 824 bytes, 54 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b69f7 __chkstk
 *   0x1411b6a30 sub_1411a0d20
 *   0x1411b6a41 sub_1411d54c0
 *   0x1411b6a4e sub_1411a0d20
 *   0x1411b6a67 sub_1411d54c0
 *   0x1411b6aed sub_1411a0d20
 *   0x1411b6b27 (indirect)
 *   0x1411b6b45 (indirect)
 *   0x1411b6b6d (indirect)
 *   0x1411b6b96 (indirect)
 *   0x1411b6bbe sub_1411bf7d0
 *   0x1411b6bd1 sub_1411a0d20
 *   0x1411b6c2d (indirect)
 *   0x1411b6c48 (indirect)
 *   0x1411b6c5e sub_1411a0d20
 *   0x1411b6c7a sub_1411a0d20
 *   0x1411b6c8d sub_1411b5990
 *   0x1411b6ca4 SetLastError (import)
 *   0x1411b6cda sub_1411a0d20
 *   0x1411b6ced sub_14119c540
 *   0x1411b6cfb GetLastError (import)
 * structure: 35 ifs, 1 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411b69f0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b69f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b69f0_32 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[48];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[32];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[2112];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[252];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[28];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[292];
    uint32_t f0xb28_32;
    uint8_t _pad_0xb2c[116];
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b69f0_0) == 2980, "");

struct s_1411b69f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b69f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b69f0_32) == 200, "");

struct s_1411b69f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b69f0_33) == 97, "");

// 0x1411b69f0 sub_1411b69f0 (824 bytes)
// likely: the result (heuristic)
int32_t sub_1411b69f0(struct s_1411b69f0_0 *a1)
{
    uint32_t v1, v13;
    uint64_t v2, v3, v17;
    struct s_1411b69f0_32 *v4, *v8, *v11, *v14;
    int32_t v5, v10, v12, v16;
    bool v6, v7;
    struct s_1411b69f0_33 *v9, *v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    a1->f0x98_64 = 0;
    v1 = a1->f0x5c_32 - 19;
    if (v1 > 23) {
        return 2;
    }
    v2 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5387283752) + 0x140000000;
    switch ((int64_t)(int32_t)v1) {
    case 0:
        if ((uint32_t)sub_1411a0d20(a1) != 1) {
            return 3;
        }
        v3 = sub_1411d54c0(a1);
        if ((uint32_t)v3 == 0) {
            return 0;
        }
        break;
    case 1: case 4: case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 18: case 19: case 20: case 21: case 22:
        break;
    case 2:
        if ((uint32_t)sub_1411a0d20(a1) != 1) {
            return 3;
        }
        if (a1->f0x0_32 != 256) {
            if ((uint32_t)sub_1411d54c0(a1) == 0) {
                return 0;
            }
        }
        a1->f0xa00_32 = 1;
        break;
    case 3:
        v4 = (struct s_1411b69f0_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v4->f0xc0_64 + 96) & 8) != 0) break;
        v5 = v4->f0x0_32;
        if (v5 < 772) break;
        v6 = v5 == 65536;
        if (v6) break;
        if (a1->f0x8e0_32 == 1) {
            v7 = ((uint64_t)a1->f0x9e0_32 & 0x100000) == 0;
            goto L_b38;
        }
        if (v6 || ((a1->f0x9e0_32 >> 20) & 1 && a1->f0x8e0_32 != 2)) break;
    case 16:
        if (a1->f0x8e0_32 != 1) {
            v8 = (struct s_1411b69f0_32 *)a1->f0x8_64;
            v9 = (struct s_1411b69f0_33 *)v8->f0xc0_64;
            if ((v9->f0x60_8 & 8) == 0) {
                v10 = v8->f0x0_32;
                if (v10 >= 772 && v10 != 65536) {
                    if ((uint32_t)((fn_t)v9->f0x10_64)(a1, v2) /* likely */ == 0) {
                        return 0;
                    }
                    if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 32))(a1, 162) /* likely */ == 0) {
                        return 0;
                    }
                    if (a1->f0xb28_32 != 2) {
                        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 32))(a1, 161) /* likely */ == 0) {
                            return 0;
                        }
                    }
                    a1->f0x80_32 = 1;
                    return 2;
                }
            }
            if ((uint32_t)((fn_t)v9->f0x20_64)(a1, 34) /* likely */ == 0) {
                return 0;
            }
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
                sub_1411bf7d0(a1, 2);
                return 2;
            }
        } else if ((uint32_t)sub_1411a0d20(a1) == 0) {
            return 3;
        }
        break;
    case 6:
        v7 = a1->f0xba0_32 == 3;
        goto L_b38;
    case 7:
        goto L_1411b6c5e;
    case 14:
        SetLastError(0, v2) /* likely */;
        v11 = (struct s_1411b69f0_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v11->f0xc0_64 + 96) & 8) != 0) {
            return 2;
        }
        v12 = v11->f0x0_32;
        if (v12 < 772 || v12 == 65536) {
            return 2;
        }
        if ((uint32_t)sub_1411a0d20(a1) == 1) {
            return 2;
        }
        if ((uint32_t)sub_14119c540(a1, 0) != 5) {
            return 3;
        }
        v13 = (uint32_t)GetLastError() /* likely */;
        if (v13 == 32 || v13 == 108 || v13 == 0x2746) {
            a1->f0x28_32 = 1;
            return 2;
        }
        return 3;
    case 17:
        if ((uint32_t)sub_1411a0d20(a1) != 1) {
            return 3;
        }
        v14 = (struct s_1411b69f0_32 *)a1->f0x8_64;
        v15 = (struct s_1411b69f0_33 *)v14->f0xc0_64;
        if ((v15->f0x60_8 & 8) != 0) {
            return 2;
        }
        v16 = v14->f0x0_32;
        if (v16 >= 772 && v16 != 65536) {
            if ((uint32_t)((fn_t)v15->f0x18_64)(a1, (void *)a1 + 1468, (void *)a1 + 1404, 0, shadow_0) /* likely */ == 0) {
                return 0;
            }
            v3 = ((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 32))(a1, 290) /* likely */;
            if ((uint32_t)v3 == 0) {
                return 0;
            }
        }
        break;
    case 23:
        v17 = sub_1411a0d20(a1);
        if ((uint32_t)v17 != 1) {
            return 3;
        }
        v3 = sub_1411b5990(a1, (uint32_t)v17);
        if ((uint32_t)v3 == 0) {
            return 0;
        }
        break;
    default:
        __unreachable();
    }
    return 2;
L_b38:
    if (!v7) {
        return 2;
    }
L_1411b6c5e:
    if ((uint32_t)sub_1411a0d20(a1) == 1) {
        return 2;
    }
    return 3;
}
