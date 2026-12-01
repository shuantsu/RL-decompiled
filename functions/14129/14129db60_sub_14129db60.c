/* sub_14129db60 @ 0x14129db60
 * 1134 bytes, 43 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129db75 __chkstk
 *   0x14129dbbf sub_1412082d0
 *   0x14129dbe0 sub_1412082d0
 *   0x14129dbf3 sub_141297070
 *   0x14129dc0a sub_1412082d0
 *   0x14129dc1d sub_1411ec540
 *   0x14129dc36 sub_1411ec790
 *   0x14129dc5c sub_1412082d0
 *   0x14129dc84 sub_1412082d0
 *   0x14129dca5 sub_1412082d0
 *   0x14129dcb9 sub_141297070
 *   0x14129dcd0 sub_1412082d0
 *   0x14129dcf0 sub_14129dfd0
 *   0x14129dd05 sub_1411ec540
 *   0x14129dd1a sub_1411ec790
 *   0x14129dd3e sub_1412082d0
 *   0x14129dd66 sub_1412082d0
 *   0x14129dd7a sub_14129a8d0
 *   0x14129dd91 sub_1412082d0
 *   0x14129ddb0 sub_14129dfd0
 *   0x14129dddc sub_1412082d0
 *   0x14129ddef sub_1411ec540
 *   0x14129de06 sub_1411ec790
 *   0x14129de22 sub_1412082d0
 *   0x14129de35 sub_14129a8d0
 *   0x14129de4c sub_1412082d0
 *   0x14129de5f sub_1411ec540
 *   0x14129de87 sub_1412082d0
 *   0x14129de9b sub_1411ec540
 *   0x14129deb7 sub_1411ec790
 *   0x14129dec2 sub_1411f2410
 *   0x14129dec9 sub_1411f21a0
 *   0x14129dee3 sub_1411f24e0
 *   0x14129df47 sub_1412082d0
 *   0x14129df57 sub_1411ec540
 *   0x14129df6a sub_1411ec540
 *   0x14129df8a sub_1411ec540
 *   0x14129dfa7 __security_check_cookie
 * structure: 36 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fb90cc " ("
 *   0x141fb9120 "%*sadmissionAuthority:\n"
 *   0x141fb9138 "%*s  "
 *   0x141fb9140 "%*sEntry %0d:\n"
 *   0x141fb9150 "%*s  admissionAuthority:\n"
 *   0x141fb9170 "%*s    "
 *   0x141fb9178 "%*s  Profession Info Entry %0d:\n"
 *   0x141fb91a0 "%*s    registrationNumber: "
 *   0x141fb91c0 "%*s    Info Entries:\n"
 *   0x141fb91d8 "%*s      "
 *   0x141fb91e8 "%*s    Profession OIDs:\n"
 *   0x141fb9208 "%*s      %s%s%s%s\n"
 * globals:
 *   0x141c8eaf0 g_141c8eaf0 addr
 *   0x141d8c2b8 g_141d8c2b8 addr|arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14129db60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129db60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141297070_1 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129db60_1) == 16, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_141297070_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129db60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141297070_1 * */
    uint64_t f0x8_64; /* struct s_14129dfd0_1 * */
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129db60_32) == 24, "");

struct s_14129dfd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14129db60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14129dfd0_1 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint64_t f0x18_64; /* struct s_14129a8d0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129db60_33) == 32, "");

struct s_14129a8d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x14129db60 sub_14129db60 (1134 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14129db60(uint64_t a1, struct s_14129db60_1 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v17, v18;
    uint32_t v3, v5, v8, v12, v15;
    struct s_14129db60_32 *v4;
    struct s_14129dfd0_1 *v7;
    struct s_14129db60_33 *v9;
    int32_t v10, v14, v20;
    struct s_14129dfd0_1 *v11;
    struct s_14129a8d0_1 *v13;
    struct s_1411f2410_0 *v16;
    bool v19;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];

    __chkstk();
    v1 = a2->f0x0_64;
    local_d8 = (uint64_t)a2;
    local_e0 = a1;
    if (v1 != 0) {
        v2 = a4;
        if ((int32_t)sub_1412082d0(a3, "%*sadmissionAuthority:\n", v2, &g_141d8c2b8) /* likely */ < 1) {
            return 0xffffffff;
        }
        if ((int32_t)sub_1412082d0(a3, "%*s  ", v2, &g_141d8c2b8) /* likely */ < 1) {
            return 0xffffffff;
        }
        if ((int32_t)sub_141297070(a3, a2->f0x0_64) < 1) {
            return 0xffffffff;
        }
        if ((int32_t)sub_1412082d0(a3, &g_141f4a3d8) /* likely */ < 1) {
            return 0xffffffff;
        }
    }
    if ((int32_t)sub_1411ec540(a2->f0x8_64) < 1) {
        return 1;
    }
    v3 = 0;
    do {
        v4 = (struct s_14129db60_32 *)sub_1411ec790(a2->f0x8_64, v3);
        v5 = v3 + 1;
        v6 = a4;
        local_e8 = v5;
        if ((int32_t)sub_1412082d0(a3, "%*sEntry %0d:\n", v6, &g_141d8c2b8, v5) /* likely */ < 1) {
            return 0xffffffff;
        }
        if (v4->f0x0_64 != 0) {
            if ((int32_t)sub_1412082d0(a3, "%*s  admissionAuthority:\n", v6, &g_141d8c2b8) /* likely */ < 1) {
                return 0xffffffff;
            }
            if ((int32_t)sub_1412082d0(a3, "%*s    ", v6, &g_141d8c2b8) /* likely */ < 1) {
                return 0xffffffff;
            }
            if ((int32_t)sub_141297070(a3, v4->f0x0_64) < 1) {
                return 0xffffffff;
            }
            if ((int32_t)sub_1412082d0(a3, &g_141f4a3d8) /* likely */ < 1) {
                return 0xffffffff;
            }
        }
        v7 = (struct s_14129dfd0_1 *)v4->f0x8_64;
        if (v7 != NULL) {
            if ((int32_t)sub_14129dfd0(__noarg, v7, a3, a4) /* likely */ < 1) {
                return 0xffffffff;
            }
        }
        if ((int32_t)sub_1411ec540(v4->f0x10_64) < 1) {
            v3 = v5;
            continue;
        }
        v8 = 0;
        for (;;) {
            v9 = (struct s_14129db60_33 *)sub_1411ec790(v4->f0x10_64, v8);
            v10 = v8 + 1;
            if ((int32_t)sub_1412082d0(a3, "%*s  Profession Info Entry %0d:\n", v6, &g_141d8c2b8, v10) /* likely */ < 1) {
                return 0xffffffff;
            }
            if (v9->f0x18_64 != 0) {
                if ((int32_t)sub_1412082d0(a3, "%*s    registrationNumber: ", v6, &g_141d8c2b8) /* likely */ < 1) {
                    return 0xffffffff;
                }
                if ((int32_t)sub_14129a8d0(a3, v9->f0x18_64) < 1) {
                    return 0xffffffff;
                }
                if ((int32_t)sub_1412082d0(a3, &g_141f4a3d8) /* likely */ < 1) {
                    return 0xffffffff;
                }
            }
            v11 = (struct s_14129dfd0_1 *)v9->f0x0_64;
            if (v11 != NULL) {
                if ((int32_t)sub_14129dfd0(__noarg, v11, a3, a4 + 2) /* likely */ < 1) {
                    return 0xffffffff;
                }
            }
            if (v9->f0x8_64 != 0) {
                if ((int32_t)sub_1412082d0(a3, "%*s    Info Entries:\n", v6, &g_141d8c2b8) /* likely */ < 1) {
                    return 0xffffffff;
                }
                if ((int32_t)sub_1411ec540(v9->f0x8_64) >= 1) {
                    v12 = 0;
                    for (;;) {
                        v13 = (struct s_14129a8d0_1 *)sub_1411ec790(v9->f0x8_64, v12);
                        if ((int32_t)sub_1412082d0(a3, "%*s      ", v6, &g_141d8c2b8) /* likely */ < 1) {
                            return 0xffffffff;
                        }
                        if ((int32_t)sub_14129a8d0(a3, v13) < 1) {
                            return 0xffffffff;
                        }
                        if ((int32_t)sub_1412082d0(a3, &g_141f4a3d8) /* likely */ < 1) {
                            return 0xffffffff;
                        }
                        v14 = v12 + 1;
                        if (v14 < (int32_t)sub_1411ec540(v9->f0x8_64)) {
                            v12 = v14;
                        } else {
                            break;
                        }
                    }
                }
            }
            if (v9->f0x10_64 == 0) goto continue_b37;
            if ((int32_t)sub_1412082d0(a3, "%*s    Profession OIDs:\n", v6, &g_141d8c2b8) /* likely */ < 1) {
                return 0xffffffff;
            }
            if ((int32_t)sub_1411ec540(v9->f0x10_64) < 1) goto continue_b37;
            v15 = 0;
            for (;;) {
                v16 = (struct s_1411f2410_0 *)sub_1411ec790(v9->f0x10_64, v15);
                v17 = sub_1411f2410(v16);
                v18 = sub_1411f21a0((uint32_t)v17);
                sub_1411f24e0(local_c8, 128, v16, 1);
                v19 = v18 != 0;
                if ((int32_t)sub_1412082d0(a3, "%*s      %s%s%s%s\n", v6, &g_141d8c2b8, v19 ? v18 : (uint64_t)&g_141d8c2b8, v19 ? (uint64_t)" (" : (uint64_t)&g_141d8c2b8, local_c8, v19 ? (uint64_t)&g_141c8eaf0 : (uint64_t)&g_141d8c2b8) /* likely */ < 1) {
                    return 0xffffffff;
                }
                v20 = v15 + 1;
                if (v20 < (int32_t)sub_1411ec540(v9->f0x10_64)) {
                    v15 = v20;
                } else {
                    break;
                }
            }
        continue_b37:
            if (v10 < (int32_t)sub_1411ec540(v4->f0x10_64)) {
                v8 = v10;
            } else {
                break;
            }
        }
        a2 = (struct s_14129db60_1 *)local_d8;
        v3 = local_e8;
    } while ((int32_t)v3 < (int32_t)sub_1411ec540(a2->f0x8_64));
    return 1;
}
