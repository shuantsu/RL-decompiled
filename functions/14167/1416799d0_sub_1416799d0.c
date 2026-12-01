/* sub_1416799d0 @ 0x1416799d0
 * 786 bytes, 52 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141679aab sub_1416202b0
 *   0x141679ab2 sub_141620270
 *   0x141679abd (indirect)
 *   0x141679ae0 sub_141640f40
 *   0x141679b11 sub_1416202b0
 *   0x141679b18 sub_141620270
 *   0x141679b2f sub_141617000
 *   0x141679b4a (indirect)
 *   0x141679b70 sub_141633190
 *   0x141679b9c sub_141650600
 *   0x141679ba3 sub_141650390
 *   0x141679bce sub_141650600
 *   0x141679bd5 sub_141650390
 *   0x141679c06 sub_141650600
 *   0x141679c0d sub_141650390
 *   0x141679c3e sub_141650600
 *   0x141679c45 sub_141650390
 *   0x141679c89 sub_141650600
 *   0x141679c90 sub_141650390
 *   0x141679ca8 sub_141613380
 *   0x141679cb3 sub_14165b0e0
 *   0x141679cc3 sub_1413c5580
 *   0x141679ccf __security_check_cookie
 * structure: 25 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1416799d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416799d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416799d0_1) == 24, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_1416799d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416799d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416799d0_0) == 24, "");

struct s_1416799d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416799d0_32) == 16, "");

struct s_1416799d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416799d0_33) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416799d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416799d0_34) == 28, "");

// 0x1416799d0 sub_1416799d0 (786 bytes)
// likely: the result (heuristic)
uint64_t sub_1416799d0(struct s_1416799d0_0 *a1, struct s_1416799d0_1 *a2, struct s_1416799d0_1 *a3, struct s_141617000_1 *a4)
{
    uint64_t v1, v15, v21, v22, v24, v25;
    uint32_t v2, v3, v4, v8, v9, v12, v14, v16, v18, v20, v23, v26, v27, v28, v29;
    bool v5;
    struct s_1416799d0_33 *v6;
    struct s_1416799d0_34 *v7;
    uint8_t v10;
    struct s_1416799d0_1 *v11;
    uint128_t v13;
    struct s_1416799d0_32 *v17;
    void *v19;
    uint8_t local_148[64];
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint8_t local_78[32];
    uint64_t local_58;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148;
    local_58 = v1;
    v2 = a2->f0x0_32;
    local_e8 = (uint64_t)a4;
    v3 = v2 & 0x1f;
    if (v3 == 0) {
        __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
        return v1;
    }
    v4 = v3 - 12;
    if (v4 <= 3) {
        v5 = a2->f0x10_64 == 0;
        if (v5) {
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)v5;
            __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
            return v1;
        }
    }
    if (v3 < 5 || v3 - 8 < 4) {
        v6 = (struct s_1416799d0_33 *)a1->f0x10_64;
        v1 = sub_14165b0e0(v6, sub_141613380(&local_e8, 1034, v6));
        v7 = (struct s_1416799d0_34 *)local_e0;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            v1 = sub_1413c5580(v7);
        }
    } else {
        v9 = a3->f0x0_32 & 0x1f;
        if (v9 == 0 || (v9 - 12 <= 3 && a3->f0x10_64 == 0)) {
            v10 = 1;
        } else {
            v10 = 0;
        }
        v11 = v10 == 0 ? a3 : a2;
        v12 = v11->f0x0_32;
        v13 = *(uint128_u *)&v11->f0x10_64;
        local_d0 = v11->f0x8_64;
        local_d8 = v12;
        local_c8 = v13;
        if ((uint8_t)(v12 & 0x1f) >= 10) {
            if (((uint8_t)(v12 >> 9) & 1) == 0) {
                sub_141620270(v11);
            } else {
                sub_1416202b0(v11);
            }
        }
        v14 = (uint32_t)VCALL(a1, 1)(a1) /* likely */;
        if (v14 != 0) {
            v15 = 0;
            v16 = 0;
            do {
                v17 = (struct s_1416799d0_32 *)sub_141640f40();
                local_b8 = v17->f0x0_32;
                local_b0 = v17->f0x8_64;
                local_a8 = *(uint128_u *)((void *)v17 + 16);
                v18 = v17->f0x0_32;
                if ((uint8_t)(v18 & 0x1f) >= 10) {
                    if (((uint8_t)(v18 >> 9) & 1) == 0) {
                        sub_141620270(v17);
                    } else {
                        sub_1416202b0(v17);
                    }
                }
                local_98 = 3;
                local_90 = v15;
                local_88 = v16;
                sub_141617000(local_78, a4);
                v19 = (void *)a1->f0x0_64;
                local_108 = v15;
                local_100 = v15;
                VTCALL(v19, 3)(a1, v16, &local_b8) /* likely */;
                sub_141633190(a1->f0x10_64, a2, &local_d8, &local_108, 3, &local_b8, 0);
                v20 = local_108;
                if (*(uint8_t *)(a1->f0x10_64 + 176) != 0) {
                    if ((uint8_t)(v20 & 0x1f) >= 10) {
                        if (((uint8_t)(v20 >> 9) & 1) == 0) {
                            sub_141650390(&local_108);
                        } else {
                            sub_141650600(&local_108);
                        }
                    }
                    v21 = (uint64_t)&local_58;
                    v22 = 3;
                    do {
                        v21 = v21 - 32;
                        v23 = *(uint32_u *)v21;
                        if ((uint8_t)(v23 & 0x1f) < 10) goto continue_b42;
                        if (((uint8_t)(v23 >> 9) & 1) == 0) {
                            sub_141650390(v21);
                        } else {
                            sub_141650600(v21);
                        }
                    continue_b42:
                        v22 = v22 - 1;
                    } while (v22 != 0);
                    goto L_b44;
                }
                if ((uint8_t)(v20 & 0x1f) >= 10) {
                    if (((uint8_t)(v20 >> 9) & 1) == 0) {
                        sub_141650390(&local_108);
                    } else {
                        sub_141650600(&local_108);
                    }
                }
                v24 = (uint64_t)&local_58;
                v25 = 3;
                for (;;) {
                    v24 = v24 - 32;
                    v26 = *(uint32_u *)v24;
                    v15 = v25 - 1;
                    if ((uint8_t)(v26 & 0x1f) < 10) goto continue_b30;
                    if (((uint8_t)(v26 >> 9) & 1) == 0) {
                        sub_141650390(v24);
                    } else {
                        sub_141650600(v24);
                    }
                continue_b30:
                    if (v25 != 1) {
                        v25 = v15;
                    } else {
                        break;
                    }
                }
                v27 = v16 + 1;
                a4 = (struct s_141617000_1 *)local_e8;
                v16 = v27;
            } while (v16 < v14);
        }
    L_b44:
        v28 = local_d8;
        v29 = v28 & 0x1f;
        if ((uint8_t)v29 < 10) {
            v1 = v29;
        } else if (((uint8_t)(v28 >> 9) & 1) == 0) {
            v1 = sub_141650390(&local_d8);
        } else {
            v1 = sub_141650600(&local_d8);
        }
    }
    __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
    return v1;
}
