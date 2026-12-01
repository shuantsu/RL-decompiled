/* sub_1416eedf0 @ 0x1416eedf0
 * 1050 bytes, 52 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eee21 sub_1416f5ae0
 *   0x1416eee48 (indirect)
 *   0x1416eeea8 sub_1416ef210
 *   0x1416eeec7 sub_1416d9b90
 *   0x1416eeefe sub_1416ed5a0
 *   0x1416eef53 (indirect)
 *   0x1416eef6f sub_1416e8fe0
 *   0x1416ef02d sub_1416e95a0
 *   0x1416ef083 WSAIoctl (import)
 *   0x1416ef0ab ordinal_21 (import)
 *   0x1416ef0d1 sub_1416e8f20
 *   0x1416ef0ef sub_1416f5a20
 *   0x1416ef127 sub_1416e9160
 *   0x1416ef17a sub_1416edec0
 *   0x1416ef1a4 (indirect)
 *   0x1416ef1ef sub_1416edec0
 * structure: 33 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061e20 "Failed to alloc scratch buffer!"
 *   0x142061e40 "We are completely uploaded and fine\n"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i32@rax sub_1416eedf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416eedf0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[248];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[136];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[36];
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[23];
            uint64_t f0x1d0_64;
            uint64_t f0x1d8_64; /* pointer */
            uint64_t f0x1e0_64; /* struct s_1416eedf0_32 * */
            uint8_t _pad_0x1e8[1138];
            uint8_t f0x65a_8;
            uint8_t _pad_0x65b[3];
            uint8_t f0x65e_8;
            uint8_t _pad_0x65f[1];
            uint8_t f0x660_8;
            uint8_t _pad_0x661[1295];
            uint64_t f0xb70_64;
            uint8_t _pad_0xb78[688];
            uint32_t f0xe28_32;
            uint8_t _pad_0xe2c[98];
            uint8_t f0xe8e_8;
            uint8_t _pad_0xe8f[18];
            uint8_t f0xea1_8;
            uint8_t _pad_0xea2[526];
            uint64_t f0x10b0_64;
            uint8_t _pad_0x10b8[112];
            uint64_t f0x1128_64; /* pointer */
            uint8_t _pad_0x1130[856];
            uint64_t f0x1488_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[440];
            uint32_t f0x1b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eedf0_0) == 5264, "");

struct s_1416eedf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1021];
    uint8_t f0x3fd_8;
    uint8_t _pad_0x3fe[50];
    uint64_t f0x430_64; /* struct s_1416eedf0_33 * */
    uint8_t _pad_0x438[48];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eedf0_1) == 1136, "");

struct s_1416eedf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eedf0_32) == 524, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

struct s_1416eedf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eedf0_33) == 128, "");

// 0x1416eedf0 sub_1416eedf0 (1050 bytes)
// likely: the result (heuristic)
int32_t sub_1416eedf0(struct s_1416eedf0_0 *a1, struct s_1416eedf0_1 *a2, void *a3)
{
    uint64_t v1, v5, v8, v9, v13, v14, v15, v16, v17, v18;
    uint8_t v2, v4, v11, v19;
    struct s_1416eedf0_32 *v3;
    int64_t v6, v10;
    bool v7;
    void *v12;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1->f0xf8_64 == 0 && a1->f0x100_64 == 0) {
        sub_1416f5ae0(a1, 7);
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 | 2;
    if (a1->f0x1d0_64 == 0) {
        if (a1->f0x10b0_64 == 0) {
            v1 = ((fn_t)*(uint64_u *)&g_1423a8750)(a1->f0xb70_64) /* likely */;
            a1->f0x10b0_64 = v1;
            if (v1 == 0) {
                return 27;
            }
        }
        v2 = a1->f0x65a_8;
        a1->f0x1d8_64 = a1->f0x10b0_64;
        if (v2 == 0) {
            v3 = (struct s_1416eedf0_32 *)a1->f0x1e0_64;
            if (a1->f0x190_32 == 2 && v3->f0x208_32 == 2) {
                a1->f0x1b8_32 = a1->f0x1b8_32 & 0xfffffffd;
                a1->f0x190_32 = 1;
                *(uint128_u *)((void *)a1 + 384) = *(uint128_u *)sub_1416ef210(local_28);
                *(uint32_u *)a3 = *(uint32_u *)a3 & 0xfffffffd;
                sub_1416d9b90(a1, (int64_t)(int32_t)a1->f0xe28_32, 0);
                return 0;
            }
            if ((*(uint32_u *)(a2->f0x430_64 + 124) & 0x40003) == 0) {
                v4 = 0;
            } else {
                v4 = v3->f0x208_32 == 1;
            }
            v5 = sub_1416ed5a0(a2, a1->f0xb70_64, &shadow_0);
            if ((uint32_t)v5 != 0) {
                return v5;
            }
            v6 = shadow_0;
            if (v6 != 0) {
                v7 = v6 < 1;
                if (v7) goto L_b42;
                a1->f0x1d0_64 = v6;
                if (v4 != 0) goto L_b30;
                if (a1->f0xe8e_8 == v4) goto L_b30;
                if (a1->f0x1128_64 == 0) {
                    v8 = ((fn_t)*(uint64_u *)&g_1423a8750)(a1->f0xb70_64 << 1) /* likely */;
                    a1->f0x1128_64 = v8;
                    if (v8 == 0) {
                        sub_1416e8fe0(a1, "Failed to alloc scratch buffer!") /* likely */;
                        return 27;
                    }
                }
                if (v7) {
                    v9 = 0;
                } else {
                    v10 = 0;
                    v9 = 0;
                    do {
                        v11 = *(uint8_t *)(v10 + a1->f0x1d8_64);
                        v12 = (void *)a1->f0x1128_64;
                        if (v11 != 10) {
                            *(uint8_t *)(v12 + v9) = v11;
                        } else {
                            *(uint8_t *)(v12 + v9) = 13;
                            v9 = v9 + 1;
                            *(uint8_t *)(v9 + a1->f0x1128_64) = v11;
                            if (a1->f0xe8e_8 != 0) goto continue_b27;
                            v13 = a1->f0x1488_64;
                            if (v13 != -1) {
                                a1->f0x1488_64 = v13 + 1;
                            }
                        }
                    continue_b27:
                        v10 = v10 + 1;
                        v9 = v9 + 1;
                    } while (v10 < v6);
                }
                if (v9 == (uint64_t)v6) goto L_b30;
                a1->f0x1d8_64 = a1->f0x1128_64;
                a1->f0x1d0_64 = v9;
                goto L_b30;
            }
        }
        if ((a1->f0x1b8_8 & 0x20) != 0) {
            return 0;
        }
    L_b42:
        a1->f0x1b8_32 = a1->f0x1b8_32 & 0xfffffffd;
        if (a2->f0x3fd_8 == 0) {
            return 0;
        }
        v14 = sub_1416edec0(a2);
        if ((uint32_t)v14 == 0) {
            return 0;
        }
        return v14;
    }
L_b30:
    v5 = sub_1416e95a0(a2, a2->f0x468_64, a1->f0x1d8_64, a1->f0x1d0_64, &shadow_3);
    if ((uint32_t)v5 != 0) {
        return v5;
    }
    v15 = a2->f0x468_64;
    if ((uint32_t)WSAIoctl(v15, 0x4004747b, 0, 0, &shadow_0, 4, shadow_2, 0, 0) /* likely */ == 0) {
        ((fn_t)*(uint64_u *)&g_141a4be90)(v15, 0xffff, 4097, &shadow_0, 4) /* likely */;
    }
    if (a1->f0xea1_8 != 0) {
        sub_1416e8f20(a1, 4, a1->f0x1d8_64, shadow_3) /* likely */;
    }
    a1->f0x100_64 = a1->f0x100_64 + shadow_3;
    sub_1416f5a20(a1, a1->f0x100_64);
    if ((a1->f0x65e_8 == 0 || a1->f0x660_8 != 0) && a1->f0x100_64 == a1->f0x1488_64) {
        a1->f0x65a_8 = 1;
        sub_1416e9160(a1, "We are completely uploaded and fine\n") /* likely */;
    }
    v16 = a1->f0x1d0_64;
    v17 = shadow_3;
    if (v16 != v17) {
        a1->f0x1d8_64 = a1->f0x1d8_64 + v17;
        a1->f0x1d0_64 = v16 - v17;
        return 0;
    }
    if (a1->f0x10b0_64 == 0) {
        v18 = ((fn_t)*(uint64_u *)&g_1423a8750)(a1->f0xb70_64) /* likely */;
        a1->f0x10b0_64 = v18;
        if (v18 == 0) {
            return 27;
        }
    }
    v19 = a1->f0x65a_8;
    a1->f0x1d8_64 = a1->f0x10b0_64;
    a1->f0x1d0_64 = 0;
    if (v19 == 0) {
        return 0;
    }
    a1->f0x1b8_32 = a1->f0x1b8_32 & 0xfffffffd;
    if (a2->f0x3fd_8 == 0) {
        return 0;
    }
    v5 = sub_1416edec0(a2);
    if ((uint32_t)v5 != 0) {
        return v5;
    }
    return 0;
}
