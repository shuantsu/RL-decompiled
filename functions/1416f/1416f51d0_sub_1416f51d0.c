/* sub_1416f51d0 @ 0x1416f51d0
 * 467 bytes, 42 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f52df sub_1416e9160
 *   0x1416f532a sub_1416e9160
 *   0x1416f5337 sub_1416e9c60
 *   0x1416f534f sub_1416edec0
 *   0x1416f5387 sub_1416e9160
 * structure: 21 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420623a8 "Rewind stream after send\n"
 *   0x1420623c8 "NTLM send, close instead of sending %I64d bytes\n"
 *   0x142062400 "NEGOTIATE send, close instead of sending %I64d bytes\n"
 * interface:
 *   signature: i32@rax sub_1416f51d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f51d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f51d0_32 * */
    uint8_t _pad_0x8[996];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[12];
    uint8_t f0x3f9_8;
    uint8_t _pad_0x3fa[2];
    uint8_t f0x3fc_8;
    uint8_t f0x3fd_8;
    uint8_t _pad_0x3fe[106];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[232];
    uint32_t f0x558_32;
    uint32_t f0x55c_32;
    uint8_t _pad_0x560[240];
    uint32_t f0x650_32;
    uint32_t f0x654_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f51d0_0) == 1624, "");

struct s_1416f51d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[216];
    uint64_t f0x1e0_64; /* struct s_1416f51d0_33 * */
    uint8_t _pad_0x1e8[2072];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[1928];
    uint32_t f0x118c_32;
    uint8_t _pad_0x1190[12];
    uint32_t f0x119c_32;
    uint8_t _pad_0x11a0[744];
    uint64_t f0x1488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f51d0_32) == 5264, "");

struct s_1416f51d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f51d0_33) == 16, "");

// 0x1416f51d0 sub_1416f51d0 (467 bytes)
// likely: the result (heuristic)
int32_t sub_1416f51d0(struct s_1416f51d0_0 *a1)
{
    struct s_1416f51d0_32 *v1;
    struct s_1416f51d0_33 *v2;
    int32_t v3;
    int64_t v4, v6, v7, v8, v11, v12;
    bool v5;
    uint32_t v9, v10;
    uint64_t v13;

    v1 = (struct s_1416f51d0_32 *)a1->f0x0_64;
    v2 = (struct s_1416f51d0_33 *)v1->f0x1e0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0xa00_32;
    if (v3 == 1 || v3 == 6) {
        return 0;
    }
    v4 = v1->f0x100_64;
    v5 = a1->f0x3fc_8 == 0;
    if (v5) {
        if (a1->f0x3f9_8 != 0) {
            if (v3 == 2) {
                v6 = v1->f0x1488_64;
                v7 = v6 != -1 ? v6 : -1;
            } else if (v3 < 3) {
                v7 = 0xffffffffffffffff;
            } else if (v3 < 5) {
                v7 = v2->f0x8_64;
            } else if (v3 != 5) {
                v7 = 0xffffffffffffffff;
            } else {
                v8 = v1->f0x1488_64;
                v7 = v8 != -1 ? v8 : -1;
            }
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    a1->f0x3fd_8 = 0;
    if (v7 == -1 || v7 > v4) {
        v9 = v1->f0x119c_32;
        if (v9 != 8) {
            v10 = v1->f0x118c_32;
            if (v10 != 8) {
                if (v9 != 32 && v10 != 32) goto L_b24;
            }
        }
        v11 = v7 - v4;
        if (v11 >= 2000) {
            if (a1->f0x558_32 == 0 && a1->f0x55c_32 == 0) {
                if (a1->f0x3ec_8 != 0) {
                    return 0;
                }
                sub_1416e9160(v1, "NTLM send, close instead of sending %I64d bytes\n", v11) /* likely */;
                goto L_b24;
            }
        }
        goto L_b37;
    L_b24:
        if (v1->f0x119c_32 == 4 || v1->f0x118c_32 == 4) {
            v12 = v7 - v4;
            if (v12 >= 2000) {
                if (a1->f0x650_32 == 0 && a1->f0x654_32 == 0) {
                    if (a1->f0x3ec_8 != 0) {
                        return 0;
                    }
                    sub_1416e9160(v1, "NEGOTIATE send, close instead of sending %I64d bytes\n", v12) /* likely */;
                    goto L_b31;
                }
            }
            v5 = a1->f0x3fc_8 == 0;
            goto L_b37;
        }
    L_b31:
        sub_1416e9c60(a1, 2);
        v1->f0xe8_64 = 0;
    }
    if (v4 == 0) {
        return 0;
    }
    v13 = sub_1416edec0(a1);
    return v13;
L_b37:
    if (v5 && a1->f0x468_64 != -1) {
        a1->f0x3fd_8 = 1;
        sub_1416e9160(v1, "Rewind stream after send\n") /* likely */;
    }
    return 0;
}
