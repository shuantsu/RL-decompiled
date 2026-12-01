/* sub_141679660 @ 0x141679660
 * 880 bytes, 63 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167973e sub_1416202b0
 *   0x141679745 sub_141620270
 *   0x141679750 (indirect)
 *   0x141679770 sub_141640f40
 *   0x1416797a1 sub_1416202b0
 *   0x1416797a8 sub_141620270
 *   0x1416797bf sub_141617000
 *   0x1416797da (indirect)
 *   0x141679800 sub_141633190
 *   0x14167984e sub_141650600
 *   0x141679855 sub_141650390
 *   0x14167988b sub_141650600
 *   0x141679892 sub_141650390
 *   0x1416798be sub_141650600
 *   0x1416798c5 sub_141650390
 *   0x1416798e5 sub_141650600
 *   0x1416798ec sub_141650390
 *   0x14167991e sub_141650600
 *   0x141679925 sub_141650390
 *   0x14167996f sub_141650600
 *   0x141679979 sub_141650390
 *   0x141679994 sub_141613380
 *   0x14167999f sub_14165b0e0
 *   0x1416799af sub_1413c5580
 *   0x1416799bd __security_check_cookie
 * structure: 29 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141679660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141679660_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679660_1) == 24, "");

struct s_141617000_1; /* likely: accessed elsewhere (types.h) */

struct s_141679660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141679660_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679660_0) == 24, "");

struct s_141679660_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679660_32) == 16, "");

struct s_141679660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679660_33) == 177, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141679660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679660_34) == 28, "");

// 0x141679660 sub_141679660 (880 bytes)
// likely: the result (heuristic)
int8_t sub_141679660(struct s_141679660_0 *a1, struct s_141679660_1 *a2, struct s_141679660_1 *a3, struct s_141617000_1 *a4)
{
    uint64_t v1, v14, v19, v20, v22, v23, v25, v26;
    uint32_t v2, v3, v5, v7, v10, v12, v13, v16, v18, v21, v24, v27, v28, v29, v33;
    uint8_t v4, v8;
    bool v6, v30;
    struct s_141679660_1 *v9;
    uint128_t v11;
    struct s_141679660_32 *v15;
    void *v17;
    struct s_141679660_33 *v31;
    struct s_141679660_34 *v32;
    uint8_t local_148[64];
    uint32_t local_108;
    uint64_t local_100;
    uint8_t local_f8;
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
        v4 = 0;
        __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
        return v4;
    }
    v5 = v3 - 12;
    if (v5 <= 3) {
        v6 = a2->f0x10_64 == 0;
        if (v6) {
            v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v6;
            v4 = 0;
            __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
            return v4;
        }
    }
    if (v3 >= 5 && v3 - 8 >= 4) {
        v7 = a3->f0x0_32 & 0x1f;
        if (v7 == 0 || (v7 - 12 <= 3 && a3->f0x10_64 == 0)) {
            v8 = 1;
        } else {
            v8 = 0;
        }
        v9 = v8 == 0 ? a3 : a2;
        v10 = v9->f0x0_32;
        v11 = *(uint128_u *)&v9->f0x10_64;
        local_d0 = v9->f0x8_64;
        local_d8 = v10;
        local_c8 = v11;
        if ((uint8_t)(v10 & 0x1f) >= 10) {
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141620270(v9);
            } else {
                sub_1416202b0(v9);
            }
        }
        v12 = (uint32_t)VCALL(a1, 1)(a1) /* likely */;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v14 = 0;
            v13 = 0;
            do {
                v15 = (struct s_141679660_32 *)sub_141640f40();
                local_b8 = v15->f0x0_32;
                local_b0 = v15->f0x8_64;
                local_a8 = *(uint128_u *)((void *)v15 + 16);
                v16 = v15->f0x0_32;
                if ((uint8_t)(v16 & 0x1f) >= 10) {
                    if (((uint8_t)(v16 >> 9) & 1) == 0) {
                        sub_141620270(v15);
                    } else {
                        sub_1416202b0(v15);
                    }
                }
                local_98 = 3;
                local_90 = v14;
                local_88 = v13;
                sub_141617000(local_78, a4);
                v17 = (void *)a1->f0x0_64;
                local_108 = v14;
                local_100 = v14;
                VTCALL(v17, 3)(a1, v13, &local_b8) /* likely */;
                sub_141633190(a1->f0x10_64, a2, &local_d8, &local_108, 3, &local_b8, 0);
                v18 = local_108;
                if (*(uint8_t *)(a1->f0x10_64 + 176) != 0) {
                    if ((uint8_t)(v18 & 0x1f) >= 10) {
                        if (((uint8_t)(v18 >> 9) & 1) == 0) {
                            sub_141650390(&local_108);
                        } else {
                            sub_141650600(&local_108);
                        }
                    }
                    v19 = (uint64_t)&local_58;
                    v20 = 3;
                    do {
                        v19 = v19 - 32;
                        v21 = *(uint32_u *)v19;
                        if ((uint8_t)(v21 & 0x1f) < 10) goto continue_b51;
                        if (((uint8_t)(v21 >> 9) & 1) == 0) {
                            sub_141650390(v19);
                        } else {
                            sub_141650600(v19);
                        }
                    continue_b51:
                        v20 = v20 - 1;
                    } while (v20 != 0);
                    goto L_b53;
                }
                if (((uint8_t)v18 & 0x1f) != 1 || local_f8 == 0) {
                    if ((uint8_t)(v18 & 0x1f) >= 10) {
                        if (((uint8_t)(v18 >> 9) & 1) == 0) {
                            sub_141650390(&local_108);
                        } else {
                            sub_141650600(&local_108);
                        }
                    }
                    v22 = (uint64_t)&local_58;
                    v23 = 3;
                    do {
                        v22 = v22 - 32;
                        v24 = *(uint32_u *)v22;
                        if ((uint8_t)(v24 & 0x1f) < 10) goto continue_b40;
                        if (((uint8_t)(v24 >> 9) & 1) == 0) {
                            sub_141650390(v22);
                        } else {
                            sub_141650600(v22);
                        }
                    continue_b40:
                        v23 = v23 - 1;
                    } while (v23 != 0);
                    goto L_b53;
                }
                v25 = (uint64_t)&local_58;
                v26 = 3;
                for (;;) {
                    v25 = v25 - 32;
                    v27 = *(uint32_u *)v25;
                    v14 = v26 - 1;
                    if ((uint8_t)(v27 & 0x1f) < 10) goto continue_b28;
                    if (((uint8_t)(v27 >> 9) & 1) == 0) {
                        sub_141650390(v25);
                    } else {
                        sub_141650600(v25);
                    }
                continue_b28:
                    if (v26 != 1) {
                        v26 = v14;
                    } else {
                        break;
                    }
                }
                v28 = v13 + 1;
                a4 = (struct s_141617000_1 *)local_e8;
                v13 = v28;
            } while (v13 < v12);
            v13 = v28;
        }
    L_b53:
        v29 = local_d8;
        v30 = v13 == v12;
        if ((uint8_t)(v29 & 0x1f) >= 10) {
            if (((uint8_t)(v29 >> 9) & 1) != 0) {
                sub_141650600(&local_d8);
                v4 = v30;
                __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
                return v4;
            }
            sub_141650390(&local_d8);
        }
        v4 = v30;
        __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
        return v4;
    }
    v31 = (struct s_141679660_33 *)a1->f0x10_64;
    sub_14165b0e0(v31, sub_141613380(&local_e8, 1034, v31), /*out rax*/ &v1);
    v32 = (struct s_141679660_34 *)local_e0;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32, /*out rax*/ &v1);
    }
    v4 = 0;
    __security_check_cookie(local_58 ^ (uint64_t)local_148) /* likely */;
    return v4;
}
