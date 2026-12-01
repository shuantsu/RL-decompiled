/* sub_1416ebda0 @ 0x1416ebda0
 * 910 bytes, 69 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ebe0c ordinal_112 (import)
 *   0x1416ebe1e Sleep (import)
 *   0x1416ebe48 sub_1416ef210
 *   0x1416ebfdc ordinal_18 (import)
 *   0x1416ebfe7 ordinal_111 (import)
 *   0x1416ec01e sub_1416ef210
 *   0x1416ec035 sub_1416ef290
 *   0x1416ec075 ordinal_151 (import)
 *   0x1416ec08e ordinal_151 (import)
 *   0x1416ec0a7 ordinal_151 (import)
 *   0x1416ec0bd ordinal_151 (import)
 *   0x1416ec0d9 ordinal_151 (import)
 *   0x1416ec0ef ordinal_151 (import)
 *   0x1416ec117 __security_check_cookie
 * structure: 35 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142536a08 g_142536a08 read 4
 * interface:
 *   signature: i32@rax sub_1416ebda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ef210_0; /* likely: accessed elsewhere (types.h) */

// 0x1416ebda0 sub_1416ebda0 (910 bytes)
// likely: the result (heuristic)
int32_t sub_1416ebda0(uint64_t a1, uint64_t a2, uint64_t a3, int64_t a4)
{
    int64_t v1;
    bool v2, v5, v9, v16, v23;
    int32_t v3, v21, v25;
    uint128_t v4;
    uint32_t v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v22, v24, v26;
    uint64_t v8;
    uint32_t local_6e8;
    uint8_t local_6d8[16];
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint8_t local_6a8[16];
    uint32_t local_698;
    uint64_t local_690;
    uint8_t local_618[400];
    uint32_t local_488;
    uint64_t local_480;
    uint32_t local_278;
    uint64_t local_270;

    *(uint64_u *)local_6d8 = 0;
    *(uint32_u *)&local_6d8[8] = 0;
    v1 = a4 > 2147483646 ? 2147483647 : a4;
    if (a1 != -1 || a2 != a1 || a3 != a1) {
        v2 = v1 < 1;
        if (v2) {
            v3 = 0;
            v4 = *(uint128_u *)local_6d8;
        } else {
            v4 = *(uint128_u *)sub_1416ef210(&local_6c8);
            v3 = v1;
        }
        local_278 = 0;
        local_698 = 0;
        v5 = a1 == -1;
        if (v5) {
            v6 = 0;
            v7 = 0;
            v8 = 0xffffffffffffffff;
        } else {
            local_690 = a1;
            local_698 = 1;
            local_270 = a1;
            local_278 = 1;
            v6 = 1;
            v7 = 1;
            v8 = a1;
        }
        v9 = a2 == -1;
        if (!v9) {
            if (v6 == 0) {
                v10 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    if (*(uint64_u *)(local_618 + ((uint64_t)v10 << 3) - 120) == a2) break;
                    v11 = v10 + 1;
                    if (v11 >= v6) {
                        v10 = v11;
                        break;
                    }
                    v10 = v11;
                }
            }
            if (v10 == v6 && v6 <= 63) {
                *(uint64_u *)(local_618 + ((uint64_t)v10 << 3) - 120) = a2;
                v12 = local_698 + 1;
                local_698 = v12;
                v6 = v12;
            }
            if (v7 == 0) {
                v13 = 0;
            } else {
                v13 = 0;
                for (;;) {
                    if (*(uint64_u *)(local_618 + ((uint64_t)v13 << 3) + 936) == a2) break;
                    v14 = v13 + 1;
                    if (v14 >= v7) {
                        v13 = v14;
                        break;
                    }
                    v13 = v14;
                }
            }
            if (v13 == v7 && v7 <= 63) {
                *(uint64_u *)(local_618 + ((uint64_t)v13 << 3) + 936) = a2;
                v15 = local_278 + 1;
                local_278 = v15;
                v7 = v15;
            }
            v8 = a2 > v8 ? a2 : v8;
        }
        local_488 = 0;
        v16 = a3 == -1;
        if (!v16) {
            local_480 = a3;
            local_488 = 1;
            if (v7 == 0) {
                v17 = 0;
            } else {
                v17 = 0;
                for (;;) {
                    if (*(uint64_u *)(local_618 + ((uint64_t)v17 << 3) + 936) == a3) break;
                    v18 = v17 + 1;
                    if (v18 >= v7) {
                        v17 = v18;
                        break;
                    }
                    v17 = v18;
                }
            }
            if (v17 == v7 && v7 <= 63) {
                *(uint64_u *)(local_618 + ((uint64_t)v17 << 3) + 936) = a3;
                local_278 = local_278 + 1;
            }
            v8 = a3 > v8 ? a3 : v8;
        }
        v19 = v8 + 1;
        local_6e8 = v19;
        v20 = v19;
        for (;;) {
            if (v2) {
                if (v1 == 0) {
                    *(uint64_u *)local_6d8 = 0;
                }
            } else {
                *(uint32_u *)local_6d8 = v3 / 1000;
                *(uint32_u *)&local_6d8[4] = v3 % 1000 * 1000;
            }
            v21 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be78)(v20, v6 == 0 ? 0 : (uint64_t)&local_698, local_488 == 0 ? 0 : (uint64_t)&local_488, &local_278, v1 < 0 ? 0 : (uint64_t)local_6d8) /* likely */;
            if (v21 != -1) {
                if (v21 <= -1) {
                    return 0xffffffff;
                }
                if (v21 == 0) {
                    return 0;
                }
                if (v5) {
                    v22 = 0;
                } else {
                    v23 = (uint32_t)sub_14173dd87(a1, &local_698) /* likely */ != 0;
                    if ((uint32_t)sub_14173dd87(a1, &local_278) /* likely */ == 0) {
                        v22 = v23;
                    } else {
                        v22 = (uint32_t)v23 | 4;
                    }
                }
                if (!v9) {
                    if ((uint32_t)sub_14173dd87(a2, &local_698) /* likely */ != 0) {
                        v22 = v22 | 8;
                    }
                    if ((uint32_t)sub_14173dd87(a2, &local_278) /* likely */ != 0) {
                        v22 = v22 | 4;
                    }
                }
                if (v16) {
                    return v22;
                }
                if ((uint32_t)sub_14173dd87(a3, &local_488) /* likely */ != 0) {
                    v22 = v22 | 2;
                }
                if ((uint32_t)sub_14173dd87(a3, &local_278) /* likely */ != 0) {
                    v22 = v22 | 4;
                }
                return v22;
            }
            v24 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */;
            if (v24 != 0 && (*(uint32_u *)&g_142536a08 != 0 || v24 != 0x2714)) {
                return 0xffffffff;
            }
            if (v1 <= 0) {
                v20 = local_6e8;
                v6 = local_698;
                continue;
            }
            local_6b8 = v4;
            local_6c8 = *(uint128_u *)sub_1416ef210(local_6a8);
            v25 = (uint32_t)v1 - (uint32_t)sub_1416ef290(&local_6c8, &local_6b8);
            if (v25 < 1) {
                return 0;
            }
            v3 = v25;
            v20 = local_6e8;
            v6 = local_698;
        }
    } else {
        if ((uint32_t)v1 != 0) {
            if (((uint64_t)v1 >> 31) & 1) {
                ((fn_t)*(uint64_u *)&g_141a4bde8)(0x2726) /* likely */;
                return a1;
            }
            Sleep((uint32_t)v1) /* likely */;
        }
        v26 = 0;
    }
    return v26;
}
