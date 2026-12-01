/* sub_1416ee070 @ 0x1416ee070
 * 750 bytes, 43 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ee104 sub_1416ebda0
 *   0x1416ee11c sub_1416e8fe0
 *   0x1416ee159 sub_1416ee700
 *   0x1416ee186 sub_1416eedf0
 *   0x1416ee197 sub_1416ef210
 *   0x1416ee1cc sub_1416ef290
 *   0x1416ee1f3 sub_1416d9de0
 *   0x1416ee202 sub_1416e9160
 *   0x1416ee20a sub_1416f5c30
 *   0x1416ee226 sub_1416f6730
 *   0x1416ee245 sub_1416ea6c0
 *   0x1416ee271 sub_1416ef290
 *   0x1416ee292 sub_1416e8fe0
 *   0x1416ee2a8 sub_1416e8fe0
 *   0x1416ee2eb sub_1416e8fe0
 *   0x1416ee313 sub_1416e8fe0
 *   0x1416ee322 sub_1416f5c30
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205fc00 "Operation timed out after %I64d milliseconds with %I64d out ..."
 *   0x14205fc60 "Operation timed out after %I64d milliseconds with %I64d byte..."
 *   0x142061e68 "select/poll returned error"
 *   0x142061e88 "Done waiting for 100-continue\n"
 *   0x142061ea8 "transfer closed with %I64d bytes remaining to read"
 *   0x142061ee0 "transfer closed with outstanding read data remaining"
 * interface:
 *   signature: i64@rax sub_1416ee070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ee070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ee070_32 * */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[964];
    uint8_t f0x400_8;
    uint8_t _pad_0x401[95];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[1040];
    uint32_t f0x880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee070_0) == 2180, "");

struct s_1416ee070_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[232];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[8];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[144];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[36];
            uint8_t f0x1b8_8;
            uint8_t _pad_0x1b9[15];
            uint64_t f0x1c8_64;
            uint8_t _pad_0x1d0[1165];
            uint8_t f0x65d_8;
            uint8_t _pad_0x65e[1994];
            uint32_t f0xe28_32;
            uint8_t _pad_0xe2c[115];
            uint8_t f0xe9f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[440];
            uint32_t f0x1b8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee070_1) == 3744, "");

struct s_1416ee070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5264];
    uint64_t f0x1490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee070_32) == 5272, "");

struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ee070 sub_1416ee070 (750 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ee070(struct s_1416ee070_0 *a1, struct s_1416ee070_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v8;
    uint8_t v2, v11;
    uint64_t v3, v4, v5, v6, v13, v14, v15, v16, v17;
    struct s_1416ef210_0 *v7;
    void *v9;
    int64_t v10;
    bool v12;
    uint128_t local_48;
    uint128_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x880_32;
    a1->f0x880_32 = 0;
    v2 = a2->f0x1b8_32;
    shadow_0 = 0;
    if ((v2 & 0x15) != 1) {
        v3 = 0xffffffffffffffff;
    } else {
        v3 = a1->f0x460_64;
    }
    if ((v2 & 0x2a) != 2) {
        v4 = 0xffffffffffffffff;
    } else {
        v4 = a1->f0x468_64;
    }
    if (*(uint64_u *)(a1->f0x0_64 + 5264) == 0) {
        v5 = v1;
    } else {
        v5 = v1 | 1;
    }
    if ((uint32_t)v5 == 0) {
        v5 = (uint32_t)sub_1416ebda0(v3, 0xffffffffffffffff, v4, 0);
    }
    if ((uint32_t)v5 != 4) {
        if ((a2->f0x1b8_8 & 1) != 0 && (((uint8_t)v5 & 1) != 0 || a1->f0x400_8 != 0)) {
            v6 = sub_1416ee700(a2, a1, (void *)a2 + 232, &shadow_0, a3, a4);
            if ((uint32_t)v6 != 0 || *(uint8_t *)a3 != (uint8_t)v6) {
                return v6;
            }
        }
        if (((uint8_t)((uint32_t)v5 & a2->f0x1b8_32) & 2) != 0) {
            v6 = sub_1416eedf0(a2, a1, &shadow_0);
            if ((uint32_t)v6 != 0) {
                return v6;
            }
        }
        v7 = (struct s_1416ef210_0 *)sub_1416ef210(&local_38);
        v8 = shadow_0;
        v9 = (void *)a2 + 296;
        *(uint128_u *)v9 = *(uint128_u *)v7;
        if (v8 == 0) {
            if (a2->f0x190_32 == 1) {
                local_48 = *(uint128_u *)((void *)a2 + 384);
                local_38 = *(uint128_u *)v7;
                v10 = sub_1416ef290(&local_38, &local_48);
                if (v10 >= (int32_t)a2->f0xe28_32) {
                    a2->f0x1b8_32 = a2->f0x1b8_32 | 2;
                    a2->f0x190_32 = 0;
                    sub_1416d9de0(a2, 0);
                    sub_1416e9160(a2, "Done waiting for 100-continue\n") /* likely */;
                }
            }
        }
        if ((uint32_t)sub_1416f5c30(a1) != 0) {
            return 42;
        }
        local_38 = *(uint128_u *)v9;
        v6 = sub_1416f6730(a2, &local_38);
        if ((uint32_t)v6 != 0) {
            return v6;
        }
        if (a2->f0x1b8_32 == (uint32_t)v6) {
            v11 = a2->f0xe9f_8;
            v12 = v11 != 0;
            if (!v12) {
                v13 = a2->f0xe8_64;
                if (v13 != -1) {
                    v14 = a2->f0xf8_64;
                    if (v14 != v13 && a2->f0x1c8_64 == 0) {
                        sub_1416e8fe0(a2, "transfer closed with %I64d bytes remaining to read", v13 - v14) /* likely */;
                        return 18;
                    }
                }
                if (!v12 && a2->f0x65d_8 != v11 && a1->f0x38_32 != 4) {
                    sub_1416e8fe0(a2, "transfer closed with outstanding read data remaining", v13) /* likely */;
                    return 18;
                }
            }
            if ((uint32_t)sub_1416f5c30(a1) != 0) {
                return 42;
            }
        } else if ((int64_t)sub_1416ea6c0(a2, v9, 0) <= -1) {
            v15 = a2->f0xe8_64;
            local_38 = *(uint128_u *)((void *)a2 + 3968);
            local_48 = *(uint128_u *)v9;
            v16 = sub_1416ef290(&local_48, &local_38);
            v17 = a2->f0xf8_64;
            if (v15 == -1) {
                sub_1416e8fe0(a2, "Operation timed out after %I64d milliseconds with %I64d bytes received", v16, v17) /* likely */;
                return 28;
            }
            sub_1416e8fe0(a2, "Operation timed out after %I64d milliseconds with %I64d out of %I64d bytes received", v16, v17, v15) /* likely */;
            return 28;
        }
        *(uint8_t *)a3 = (uint8_t)(a2->f0x1b8_32 & 0x33) == 0;
        return 0;
    }
    sub_1416e8fe0(a2, "select/poll returned error") /* likely */;
    return (uint32_t)(v5 + 51);
}
