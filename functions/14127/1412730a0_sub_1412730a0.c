/* sub_1412730a0 @ 0x1412730a0
 * source (likely, from 12 reporter calls): crypto\ec\ecp_nistz256.c:836-1270
 * contains code of (likely; no name: none is this function's alone): ecp_nistz256_mult_precompute (crypto\ec\ecp_nistz256.c:836-904), ecp_nistz256_pre_comp_new (crypto\ec\ecp_nistz256.c:1230-1240)
 * 1193 bytes, 43 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412730b0 __chkstk
 *   0x1412730e1 sub_141226a70
 *   0x1412730e9 sub_14028ee20
 *   0x1412730fb sub_1411f1920
 *   0x141273113 sub_1411f1a40
 *   0x141273123 sub_1411f1b40
 *   0x14127312f sub_1412743a0
 *   0x14127315e sub_1411e1a00
 *   0x14127316b sub_1411f1920
 *   0x141273183 sub_1411f1a40
 *   0x141273194 sub_1411f1b40
 *   0x1412731ae __security_check_cookie
 *   0x1412731d7 sub_1411ecba0
 *   0x1412731e5 sub_1411f1920
 *   0x1412731fd sub_1411f1a40
 *   0x14127320e sub_1411f1b40
 *   0x141273223 sub_1411e1720
 *   0x141273239 sub_14126f2d0
 *   0x141273252 sub_14126f3c0
 *   0x14127325a virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14127326b sub_1404e7ad0
 *   0x141273274 sub_1411f1920
 *   0x14127328c sub_1411f1a40
 *   0x14127329b sub_1411f1b40
 *   0x1412732b7 sub_1411e16d0
 *   0x1412732c9 sub_1411f1920
 *   0x1412732e1 sub_1411f1a40
 *   0x1412732f1 sub_1411f1b40
 *   0x14127330d EC_POINT_new
 *   0x141273318 EC_POINT_new
 *   0x14127333d EC_POINT_copy
 *   0x141273356 EC_POINT_copy
 *   0x14127338c (indirect)
 *   0x1412733a6 sub_14127d470
 *   0x1412733c5 sub_14127d470
 *   0x1412733e4 sub_14003bfc0
 *   0x1412733fc EC_POINT_dbl
 *   0x141273438 EC_POINT_add
 *   0x141273489 sub_1411f1920
 *   0x1412734a1 sub_1411f1a40
 *   0x1412734b2 sub_1411f1b40
 *   0x1412734c4 sub_14126efa0
 *   0x1412734ce sub_14126f020
 *   0x1412734f9 sub_1411e1720
 *   0x141273502 sub_1411ecb70
 *   0x141273517 sub_1411e1720
 *   0x14127352c sub_1411e1720
 *   0x141273534 sub_1412260d0
 *   0x14127353c sub_1412260d0
 * structure: 24 ifs, 0 switches, 3 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f9b8b8 "crypto\\ec\\ecp_nistz256.c"
 *   0x141f9b8f8 "ecp_nistz256_mult_precompute"
 *   0x141f9b948 "ecp_nistz256_pre_comp_new"
 * interface:
 *   signature: i32@rax sub_1412730a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412730a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1412730a0_32 * */
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412730a0_0) == 176, "");

struct s_141225ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412730a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412730a0_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412730a0_32) == 48, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412730a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127d470_1 * */
    uint64_t f0x18_64; /* struct s_14127d470_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412730a0_33) == 32, "");

struct s_141225d10_1; /* likely: accessed elsewhere (types.h) */

struct s_14127d470_1; /* likely: accessed elsewhere (types.h) */

struct s_141225d10_3; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

// 0x1412730a0 sub_1412730a0 (1193 bytes)
// likely: the result (heuristic)
int32_t sub_1412730a0(struct s_1412730a0_0 *a1, struct s_14126efa0_0 *a2)
{
    struct s_141225ef0_1 *v1;
    struct s_1412730a0_32 *v2;
    uint64_t v3, v8, v9, v12;
    struct s_141225d10_1 *v4;
    struct s_1412730a0_33 *v5;
    uint32_t v6, v10, v13, v19;
    struct s_1404e7ad0_0 *v7;
    int32_t v11, v14, v15, v17, v18;
    struct s_141225d10_3 *v16;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    __chkstk();
    local_a0 = 0;
    sub_141226a70(a1);
    v1 = (struct s_141225ef0_1 *)sub_14028ee20(a1);
    local_98 = (uint64_t)v1;
    if (v1 != NULL) {
        if ((uint32_t)sub_1412743a0(v1) == 0) {
            if (a1 == NULL) {
                return 0;
            }
            v2 = (struct s_1412730a0_32 *)sub_1411e1a00(48);
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)a1;
                v2->f0x8_64 = 6;
                v2->f0x20_32 = 1;
                v3 = sub_1411ecba0();
                v2->f0x28_64 = v3;
                if (v3 != 0) {
                    if (a2 == NULL) {
                        a2 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
                        local_a0 = (uint64_t)a2;
                        if (a2 == NULL) {
                            v4 = NULL;
                            v5 = NULL;
                            v6 = 0;
                            goto L_b39;
                        }
                    }
                    sub_14126f3c0(a2);
                    v7 = (struct s_1404e7ad0_0 *)AK__WriteBytesMem__Bytes(a1);
                    if (v7 == NULL) {
                        v4 = NULL;
                        v5 = NULL;
                        v6 = 0;
                    } else if ((uint32_t)sub_1404e7ad0(v7) == 0) {
                        v8 = sub_1411e16d0(0x25040);
                        local_b8 = v8;
                        if (v8 != 0) {
                            v9 = v8 - ((uint32_t)v8 & 0x3f) + 64;
                            local_a8 = v9;
                            v5 = (struct s_1412730a0_33 *)EC_POINT_new(a1);
                            v4 = (struct s_141225d10_1 *)EC_POINT_new(a1);
                            local_b0 = (uint64_t)v4;
                            if (v5 != NULL && v4 != NULL) {
                                if ((uint32_t)EC_POINT_copy(v4, v1) != 0) {
                                    v10 = 0;
                                    for (;;) {
                                        if ((uint32_t)EC_POINT_copy(v5, v4) == 0) break;
                                        v11 = 0;
                                        do {
                                            v12 = *(uint64_u *)(a1->f0x0_64 + 208);
                                            if (v12 != 0) {
                                                if ((uint32_t)((fn_t)v12)(a1, v5, a2) /* likely */ != 0) {
                                                    if ((uint32_t)sub_14127d470(local_88, v5->f0x10_64, 4) != 0) {
                                                        if ((uint32_t)sub_14127d470(local_68, v5->f0x18_64, 4) != 0) {
                                                            sub_14003bfc0(((int64_t)v11 << 12) + v9, local_88, v10);
                                                            v13 = 0;
                                                            for (;;) {
                                                                if ((uint32_t)EC_POINT_dbl(a1, v5, v5, a2) /* likely */ == 0) goto L_b37;
                                                                v14 = v13 + 1;
                                                                if (v14 >= 7) goto continue_141273410;
                                                                v13 = v14;
                                                            }
                                                        }
                                                    }
                                                    sub_1411f1920();
                                                    sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 904, "ecp_nistz256_mult_precompute");
                                                    sub_1411f1b40(16, 146, 0) /* likely */;
                                                }
                                            }
                                        L_b37:
                                            v4 = (struct s_141225d10_1 *)local_b0;
                                            goto break_b38;
                                        continue_141273410:
                                            v9 = local_a8;
                                            v15 = v11 + 1;
                                            v11 = v15;
                                        } while (v11 < 37);
                                        v4 = (struct s_141225d10_1 *)local_b0;
                                        v16 = (struct s_141225d10_3 *)local_98;
                                        local_c8 = (uint64_t)a2;
                                        if ((uint32_t)EC_POINT_add(a1, v4, v4, v16) == 0) break;
                                        v17 = v10 + 1;
                                        if (v17 >= 64) {
                                            v2->f0x10_64 = v9;
                                            v2->f0x18_64 = local_b8;
                                            v2->f0x0_64 = (uint64_t)a1;
                                            v2->f0x8_64 = 7;
                                            a1->f0xa0_64 = (uint64_t)v2;
                                            a1->f0x98_32 = 4;
                                            v2 = NULL;
                                            v6 = 1;
                                            goto L_b39;
                                        }
                                        v10 = v17;
                                    }
                                }
                            }
                        break_b38:
                            v6 = 0;
                        } else {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 872, "ecp_nistz256_mult_precompute");
                            sub_1411f1b40((uint32_t)(v8 + 16), 0xc0100, 0) /* likely */;
                            v4 = NULL;
                            v5 = NULL;
                            v6 = 0;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 864, "ecp_nistz256_mult_precompute");
                        sub_1411f1b40(16, 114, 0) /* likely */;
                        v4 = NULL;
                        v5 = NULL;
                        v6 = 0;
                    }
                L_b39:
                    sub_14126efa0(a2);
                    sub_14126f020(local_a0);
                    if (v2 != NULL) {
                        v18 = v2->f0x20_32;
                        v2->f0x20_32 = v18 - 1;
                        if (v18 <= 1) {
                            sub_1411e1720();
                            sub_1411ecb70(v2->f0x28_64);
                            sub_1411e1720();
                        }
                    }
                    sub_1411e1720();
                    sub_1412260d0(v5);
                    sub_1412260d0(v4);
                    return v6;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1240, "ecp_nistz256_pre_comp_new");
                sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                sub_1411e1720();
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 1230, "ecp_nistz256_pre_comp_new");
                sub_1411f1b40((uint32_t)(uint64_t)&v2->f0x10_64, 0xc0100, 0) /* likely */;
            }
            return 0;
        }
        v19 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 836, "ecp_nistz256_mult_precompute");
        sub_1411f1b40(16, 113, 0) /* likely */;
        v19 = 0;
    }
    return v19;
}
