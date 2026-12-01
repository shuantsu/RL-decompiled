/* sub_1416eaa20 @ 0x1416eaa20
 * 1132 bytes, 53 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eaaaa memset (import)
 *   0x1416eaae1 memset (import)
 *   0x1416eaaff strncmp (import)
 *   0x1416eab4d virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1416eaba9 sub_1416f0490
 *   0x1416eabbb sub_1416decc0
 *   0x1416eabe2 sub_1416f0460
 *   0x1416eac13 sub_1416e9160
 *   0x1416eac20 sub_1416f0700
 *   0x1416eac52 strncmp (import)
 *   0x1416eac8d sub_1416e9160
 *   0x1416eaca6 sub_1416f86f0
 *   0x1416eacc7 sub_1416e8fe0
 *   0x1416eacea sub_1416e8fe0
 *   0x1416ead0a ordinal_9 (import)
 *   0x1416ead2b ordinal_2 (import)
 *   0x1416ead5a sub_1416e9160
 *   0x1416ead6d ordinal_15 (import)
 *   0x1416ead83 ordinal_2 (import)
 *   0x1416eada4 memset (import)
 *   0x1416eadb8 ordinal_6 (import)
 *   0x1416eadc6 ordinal_111 (import)
 *   0x1416eade1 sub_1416fffd0
 *   0x1416eadf6 sub_1416e8fe0
 *   0x1416eae02 ordinal_111 (import)
 *   0x1416eae20 sub_1416fffd0
 *   0x1416eae35 sub_1416e8fe0
 *   0x1416eae4f sub_1416e9160
 *   0x1416eae74 __security_check_cookie
 * structure: 27 ifs, 0 switches, 6 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420610d8 "Couldn't bind to interface '%s'"
 *   0x1420610f8 "Local Interface %s is ip %s using address family %i\n"
 *   0x142061130 "Name '%s' family %i resolved to '%s' family %i\n"
 *   0x142061160 "Couldn't bind to '%s'"
 *   0x142061178 "getsockname() failed with errno %d: %s"
 *   0x1420611a0 "Local port: %hu\n"
 *   0x1420611b8 "Bind to local port %hu failed, trying next\n"
 *   0x1420611e8 "bind failed with errno %d: %s"
 * globals:
 *   0x1423a8830 g_1423a8830 read 8
 *   0x1423a8838 g_1423a8838 read 8
 * interface:
 *   signature: i32@rax sub_1416eaa20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416eaa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint16_t f0x6e0_16;
    uint8_t _pad_0x6e2[2];
    uint32_t f0x6e4_32;
    uint8_t _pad_0x6e8[1312];
    uint64_t f0xc08_64; /* pointer */
    uint8_t _pad_0xc10[1312];
    uint32_t f0x1130_32;
    uint8_t _pad_0x1134[995];
    uint8_t f0x1517_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eaa20_32) == 5400, "");

struct s_1416eaa20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eaa20_33) == 1092, "");

struct s_1416f0460_0; /* likely: accessed elsewhere (types.h) */

struct s_1416eaa20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eaa20_34) == 8, "");

struct s_1416f0700_1; /* likely: accessed elsewhere (types.h) */

struct s_1416eaa20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eaa20_35) == 8, "");

struct s_1416eaa20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1026];
    uint8_t f0x402_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eaa20_36) == 1027, "");

// 0x1416eaa20 sub_1416eaa20 (1132 bytes)
// likely: the result (heuristic)
int32_t sub_1416eaa20(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1416eaa20_32 *v1;
    uint32_t v2, v5, v16, v17, v19, v21, v22, v27, v29;
    void *v3, *v7, *v9, *v11, *v14, *v20;
    uint16_t v4, v25, v28;
    uint64_t v6, v8, v10, v12, v15, v23, v24;
    uint8_t v13;
    struct s_1416eaa20_33 *v18;
    int32_t v26;
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint16_t local_258;
    uint16_t local_256;
    uint8_t local_254[124];
    uint8_t local_1d8[256];
    uint8_t local_d8[128];

    v1 = *(ptr_u *)a1;
    local_270 = 0;
    v2 = a3;
    local_274 = a4;
    local_278 = a3;
    v3 = (void *)v1->f0xc08_64;
    v4 = v1->f0x6e0_16;
    v5 = v1->f0x6e4_32;
    local_260 = a2;
    local_268 = (uint64_t)a1;
    if (v3 != NULL || v4 != 0) {
        memset(&local_258, 0, 128) /* likely */;
        if (v3 != NULL) {
            v6 = 0xffffffffffffffff;
            do {
                v6 = v6 + 1;
            } while (*(uint8_t *)(v3 + v6) != 0);
            if (v6 <= 254) {
                memset(local_1d8, 0, 256) /* likely */;
                v7 = *(ptr_u *)&g_1423a8830;
                v8 = 0xffffffffffffffff;
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(v7 + v8) != 0);
                if ((uint32_t)strncmp(v7, v3, v8) /* likely */ != 0) {
                    v9 = *(ptr_u *)&g_1423a8838;
                    v10 = 0xffffffffffffffff;
                    do {
                        v10 = v10 + 1;
                    } while (*(uint8_t *)(v9 + v10) != 0);
                    if ((uint32_t)strncmp(v9, v3, v10) /* likely */ == 0) {
                        v11 = *(ptr_u *)&g_1423a8838;
                        v12 = 0xffffffffffffffff;
                        do {
                            v12 = v12 + 1;
                        } while (*(uint8_t *)(v11 + v12) != 0);
                        v3 = v3 + v12;
                        goto L_b17;
                    }
                    v13 = 0;
                } else {
                    v14 = *(ptr_u *)&g_1423a8830;
                    v15 = 0xffffffffffffffff;
                    do {
                        v15 = v15 + 1;
                    } while (*(uint8_t *)(v14 + v15) != 0);
                    v3 = v3 + v15;
                    v13 = 1;
                }
                v16 = local_278;
                local_280 = 256;
                local_288 = (uint64_t)local_1d8;
                v17 = (uint32_t)AK__WriteBytesCount__Bytes();
                if (v17 == 0) {
                    if (v13 != 0) {
                        sub_1416e8fe0(v1, "Couldn't bind to interface '%s'", v3, v3) /* likely */;
                        return 45;
                    }
                } else {
                    if (v17 == 1) {
                        return 1;
                    }
                    if (v17 == 2) {
                        sub_1416e9160(v1, "Local Interface %s is ip %s using address family %i\n", v3, local_1d8, v16) /* likely */;
                        v2 = v16;
                        goto L_b31;
                    }
                    if (v13 != 0) goto L_b36;
                }
            L_b17:
                v18 = (struct s_1416eaa20_33 *)local_268;
                v19 = v18->f0x440_32;
                if (local_278 == 2) {
                    v18->f0x440_32 = 1;
                }
                if ((uint32_t)sub_1416f0490(v18, v3, 0, 0, &local_270) == 1) {
                    sub_1416decc0(v18, &local_270);
                }
                v20 = (void *)local_270;
                v18->f0x440_32 = v19;
                if (v20 == NULL) goto L_b36;
                sub_1416f0460(*(uint64_u *)v20, local_1d8, 256);
                v21 = local_278;
                sub_1416e9160(v1, "Name '%s' family %i resolved to '%s' family %i\n", v3, v21, local_1d8, *(uint32_u *)(*(uint64_u *)local_270 + 4)) /* likely */;
                sub_1416f0700(v1, local_270);
                if (v21 != *(uint32_u *)(*(uint64_u *)local_270 + 4)) {
                    return 1;
                }
                v2 = v21;
            L_b31:
                if (v2 != 2) {
                    v22 = 0;
                    goto L_b40;
                }
                if ((int32_t)sub_1416f86f0(v2, local_1d8, local_254) < 1) {
                    v22 = 0;
                    goto L_b40;
                }
                goto L_b39;
            }
        }
        if (a3 != 2) {
            v22 = 0;
        } else {
        L_b39:
            local_258 = v2;
            local_256 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(v4) /* likely */;
            v22 = 16;
        }
    L_b40:
        v23 = local_260;
        v24 = v22;
        if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be00)(v23, &local_258, v24) /* likely */ > -1) {
            v25 = v4;
        } else {
            v25 = v4;
            for (;;) {
                v26 = v5 - 1;
                if (v26 < 1) {
                    v27 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
                    v1->f0x1130_32 = v27;
                    sub_1416e8fe0(v1, "bind failed with errno %d: %s", v27, sub_1416fffd0(v27, local_d8, 128)) /* likely */;
                    return 45;
                }
                sub_1416e9160(v1, "Bind to local port %hu failed, trying next\n", v25) /* likely */;
                v28 = v25 + 1;
                v25 = v28;
                if (local_258 == 2) {
                    local_256 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v28) /* likely */;
                }
                if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be00)(v23, &local_258, v24) /* likely */ < 0) {
                    v5 = v26;
                } else {
                    break;
                }
            }
        }
        local_274 = 128;
        memset(local_d8, 0, 128) /* likely */;
        if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be28)(v23, local_d8, &local_274) /* likely */ > -1) {
            sub_1416e9160(v1, "Local port: %hu\n", v25) /* likely */;
            *(uint8_t *)(local_268 + 1026) = 1;
            return 0;
        }
        v29 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
        v1->f0x1130_32 = v29;
        sub_1416e8fe0(v1, "getsockname() failed with errno %d: %s", v29, sub_1416fffd0(v29, local_1d8, 128)) /* likely */;
        return 45;
    }
    return 0;
L_b36:
    v1->f0x1517_8 = 0;
    sub_1416e8fe0(v1, "Couldn't bind to '%s'", v3) /* likely */;
    return 45;
}
