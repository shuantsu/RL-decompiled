/* sub_1415556e0 @ 0x1415556e0
 * 806 bytes, 56 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155579c sub_1416202b0
 *   0x1415557a3 sub_141620270
 *   0x1415557d7 sub_141560fd0
 *   0x141555808 sub_1416202b0
 *   0x14155580f sub_141620270
 *   0x141555826 sub_141617000
 *   0x14155582e sub_141573d70
 *   0x14155586e sub_141633190
 *   0x1415558a1 sub_141650600
 *   0x1415558a8 sub_141650390
 *   0x1415558de sub_141650600
 *   0x1415558e5 sub_141650390
 *   0x141555918 sub_141650600
 *   0x14155591f sub_141650390
 *   0x14155594e sub_141650600
 *   0x141555955 sub_141650390
 *   0x14155598e sub_141650600
 *   0x141555995 sub_141650390
 *   0x1415559e1 sub_141650600
 *   0x1415559e8 sub_141650390
 *   0x1415559f4 __security_check_cookie
 * structure: 27 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415556e0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415556e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415556e0_2) == 24, "");

struct s_1415556e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415556e0_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415556e0_0) == 72, "");

struct s_1415556e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415556e0_32) == 16, "");

struct s_1415556e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415556e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415556e0_33) == 136, "");

struct s_1415556e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415556e0_34) == 177, "");

// 0x1415556e0 sub_1415556e0 (806 bytes)
// likely: the result (heuristic)
uint64_t sub_1415556e0(struct s_1415556e0_0 *a1, uint64_t a2, struct s_1415556e0_2 *a3, struct s_1415556e0_2 *a4)
{
    uint32_t v1, v3, v5, v8, v13, v16, v18, v21, v24, v25, v26;
    uint64_t v2, v10, v11, v14, v15, v19, v20, v22, v23;
    bool v4;
    uint8_t v6;
    struct s_1415556e0_2 *v7;
    uint128_t v9;
    struct s_1415556e0_32 *v12;
    struct s_1415556e0_33 *v17;
    uint8_t local_128[64];
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 0) {
        v2 = v1;
        __security_check_cookie(local_48 ^ (uint64_t)local_128) /* likely */;
        return v2;
    }
    v3 = v1 - 12;
    if (v3 <= 3) {
        v4 = a3->f0x10_64 == 0;
        if (v4) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v4;
            __security_check_cookie(local_48 ^ (uint64_t)local_128) /* likely */;
            return v2;
        }
    }
    v5 = a4->f0x0_32 & 0x1f;
    if (v5 == 0 || (v5 - 12 <= 3 && a4->f0x10_64 == 0)) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    v7 = v6 != 0 ? a3 : a4;
    v8 = v7->f0x0_32;
    v9 = *(uint128_u *)&v7->f0x10_64;
    local_c0 = v7->f0x8_64;
    local_c8 = v8;
    local_b8 = v9;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141620270(v7);
        } else {
            sub_1416202b0(v7);
        }
    }
    if (a1->f0x40_64 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = (struct s_1415556e0_32 *)sub_141560fd0((void *)a1 + 64, v10);
            local_a8 = v12->f0x0_32;
            local_a0 = v12->f0x8_64;
            local_98 = *(uint128_u *)((void *)v12 + 16);
            v13 = v12->f0x0_32;
            if ((uint8_t)(v13 & 0x1f) >= 10) {
                if (((uint8_t)(v13 >> 9) & 1) == 0) {
                    sub_141620270(v12);
                } else {
                    sub_1416202b0(v12);
                }
            }
            local_88 = 3;
            local_80 = v11;
            local_78 = v10;
            sub_141617000(local_68, a1);
            if ((uint8_t)sub_141573d70(a3) == 0) {
                v14 = (uint64_t)&local_48;
                v15 = 3;
                do {
                    v14 = v14 - 32;
                    v16 = *(uint32_u *)v14;
                    if ((uint8_t)(v16 & 0x1f) < 10) goto continue_b48;
                    if (((uint8_t)(v16 >> 9) & 1) == 0) {
                        sub_141650390(v14);
                    } else {
                        sub_141650600(v14);
                    }
                continue_b48:
                    v15 = v15 - 1;
                } while (v15 != 0);
                goto L_b50;
            }
            v17 = (struct s_1415556e0_33 *)a1->f0x28_64;
            local_e8 = v11;
            local_e0 = v11;
            sub_141633190(v17->f0x80_64, a3, &local_c8, &local_e8, 3, &local_a8, 0);
            v18 = local_e8;
            if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 128) + 176) != 0) {
                if ((uint8_t)(v18 & 0x1f) >= 10) {
                    if (((uint8_t)(v18 >> 9) & 1) == 0) {
                        sub_141650390(&local_e8);
                    } else {
                        sub_141650600(&local_e8);
                    }
                }
                v19 = (uint64_t)&local_48;
                v20 = 3;
                do {
                    v19 = v19 - 32;
                    v21 = *(uint32_u *)v19;
                    if ((uint8_t)(v21 & 0x1f) < 10) goto continue_b41;
                    if (((uint8_t)(v21 >> 9) & 1) == 0) {
                        sub_141650390(v19);
                    } else {
                        sub_141650600(v19);
                    }
                continue_b41:
                    v20 = v20 - 1;
                } while (v20 != 0);
                goto L_b50;
            }
            if ((uint8_t)(v18 & 0x1f) >= 10) {
                if (((uint8_t)(v18 >> 9) & 1) == 0) {
                    sub_141650390(&local_e8);
                } else {
                    sub_141650600(&local_e8);
                }
            }
            v22 = (uint64_t)&local_48;
            v23 = 3;
            for (;;) {
                v22 = v22 - 32;
                v24 = *(uint32_u *)v22;
                v11 = v23 - 1;
                if ((uint8_t)(v24 & 0x1f) < 10) goto continue_b29;
                if (((uint8_t)(v24 >> 9) & 1) == 0) {
                    sub_141650390(v22);
                } else {
                    sub_141650600(v22);
                }
            continue_b29:
                if (v23 != 1) {
                    v23 = v11;
                } else {
                    break;
                }
            }
            v10 = v10 + 1;
        } while (v10 < a1->f0x40_64);
    }
L_b50:
    v25 = local_c8;
    v26 = v25 & 0x1f;
    if ((uint8_t)v26 < 10) {
        v2 = v26;
    } else if (((uint8_t)(v25 >> 9) & 1) == 0) {
        v2 = sub_141650390(&local_c8);
    } else {
        v2 = sub_141650600(&local_c8);
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_128) /* likely */;
    return v2;
}
