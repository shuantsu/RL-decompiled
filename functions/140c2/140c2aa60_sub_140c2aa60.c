/* sub_140c2aa60 @ 0x140c2aa60
 * 1325 bytes, 75 blocks, 338 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2aab8 sub_140324c10
 *   0x140c2aaf4 _wcsnicmp (import)
 *   0x140c2ab0e sub_140324820
 *   0x140c2ab3d sub_140396550
 *   0x140c2ab49 sub_1416d7530
 *   0x140c2ab69 sub_140396550
 *   0x140c2ab8c _wcsicmp (import)
 *   0x140c2aba4 sub_1416d9a30
 *   0x140c2abc2 _wcsicmp (import)
 *   0x140c2abda sub_1416d9a30
 *   0x140c2abfb _wcsicmp (import)
 *   0x140c2ac14 sub_1416d9a30
 *   0x140c2ac35 _wcsicmp (import)
 *   0x140c2ac4e sub_1416d9a30
 *   0x140c2ac66 sub_14038e7a0
 *   0x140c2ac7a sub_1416d9a30
 *   0x140c2aca1 sub_14038f780
 *   0x140c2acc1 sub_1416d9a30
 *   0x140c2acd2 sub_1416d9a30
 *   0x140c2acef sub_140396550
 *   0x140c2acff sub_1416d9a30
 *   0x140c2ad0f sub_1416d9a30
 *   0x140c2ad4f wcsstr (import)
 *   0x140c2ad8d sub_1416d9a30
 *   0x140c2ada0 sub_1416d9a30
 *   0x140c2adb1 sub_140c1b800
 *   0x140c2adc2 sub_1416d9a30
 *   0x140c2adcc sub_14038f5c0
 *   0x140c2ae1f sub_1402dcdc0
 *   0x140c2ae38 sub_1416d9a30
 *   0x140c2ae48 sub_1416d9a30
 *   0x140c2ae5c sub_1416d9a30
 *   0x140c2ae6c sub_1416d9a30
 *   0x140c2ae93 sub_140324c10
 *   0x140c2aec5 _wcsnicmp (import)
 *   0x140c2aed9 sub_140324820
 *   0x140c2aef1 sub_1416d9a30
 *   0x140c2af05 sub_1416d9a30
 *   0x140c2af4f sub_1402edc70
 *   0x140c2af61 sub_1416d9a30
 *   0x140c2af74 __security_check_cookie
 * structure: 32 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141d79b10 u"URL '%s' is not a valid HTTP request. %p"
 *   0x141d79b68 u"curl_easy_init failed"
 *   0x141d79b98 u"GET"
 *   0x141d79ba0 u"POST"
 *   0x141d79bb0 u"PUT"
 *   0x141d79bb8 "PUT"
 *   0x141d79bc0 u"DELETE"
 *   0x141d79bd0 "DELETE"
 *   0x141d79bd8 u"No post fields specified: %p"
 *   0x141d79c28 u"Timeout"
 *   0x141d79c38 u"Engine.WinInet"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d80 g_1423b0d80 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x14250b430 g_14250b430 arg
 * interface:
 *   signature: i64@rax sub_140c2aa60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140c2aa60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_2) == 12, "");

struct s_140c2aa60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_1) == 12, "");

struct s_140c2aa60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_140c2aa60_35 * */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_0) == 108, "");

struct s_140c2aa60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_32) == 10, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1416d7a20_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2aa60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_33) == 136, "");

struct s_140c2aa60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_34) == 12, "");

struct s_140c2aa60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_35) == 12, "");

struct s_140c2aa60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_36) == 12, "");

struct s_140c2aa60_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416d7a20_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_37) == 96, "");

struct s_140c2aa60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_38) == 12, "");

struct s_140c2aa60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2aa60_39) == 20, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2aa60 sub_140c2aa60 (1325 bytes)
// likely: the result (heuristic)
void *sub_140c2aa60(struct s_140c2aa60_0 *a1, struct s_140c2aa60_1 *a2, struct s_140c2aa60_2 *a3, void *a4)
{
    struct s_140c2aa60_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v14, v16, v17, v18, v19, v23, v26, v28;
    uint8_t v3;
    struct s_1416d7a20_0 *v4;
    uint32_t v9, v15, v24, v27;
    void *v10, *v11;
    struct s_140c2aa60_34 *v12;
    struct s_140c2aa60_35 *v13;
    struct s_140c2aa60_36 *v20;
    struct s_140c2aa60_37 *v21;
    struct s_140c2aa60_38 *v22;
    struct s_140c2aa60_39 *v25;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[128];
    uint64_t local_68;

    local_100 = (uint64_t)a4;
    local_f8 = 0;
    local_f0 = 5;
    local_ec = 5;
    v1 = (struct s_140c2aa60_32 *)sub_140324c10(0, 10, 8) /* likely */;
    v1->f0x0_64 = 0x50005400540048;
    v1->f0x8_16 = 0;
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    if ((uint32_t)_wcsnicmp(v2, v1, 4) /* likely */ != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if (v3 == 0) {
        v4 = (struct s_1416d7a20_0 *)sub_1416d7530();
        if (v4 != NULL) {
            if (a3->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = a3->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(v5, u"GET") /* likely */ != 0) {
                if (a3->f0x8_32 == 0) {
                    v6 = (uint64_t)&g_141a682c0;
                } else {
                    v6 = a3->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v6, u"POST") /* likely */ != 0) {
                    if (a3->f0x8_32 == 0) {
                        v7 = (uint64_t)&g_141a682c0;
                    } else {
                        v7 = a3->f0x0_64;
                    }
                    if ((uint32_t)_wcsicmp(v7, u"PUT") /* likely */ != 0) {
                        if (a3->f0x8_32 == 0) {
                            v8 = (uint64_t)&g_141a682c0;
                        } else {
                            v8 = a3->f0x0_64;
                        }
                        if ((uint32_t)_wcsicmp(v8, u"DELETE") /* likely */ != 0) {
                            v9 = 0;
                        } else {
                            sub_1416d9a30(v4, 0x2734, "DELETE") /* likely */;
                            v9 = 0;
                        }
                    } else {
                        sub_1416d9a30(v4, 0x2734, "PUT") /* likely */;
                        v9 = 1;
                    }
                } else {
                    sub_1416d9a30(v4, 47, 1) /* likely */;
                    v9 = 1;
                }
            } else {
                sub_1416d9a30(v4, 80, 1) /* likely */;
                v9 = 0;
            }
            if (a2->f0x8_32 == 0) {
                v10 = (void *)&g_141a682c0;
            } else {
                v10 = (void *)a2->f0x0_64;
            }
            sub_1416d9a30(v4, 0x2712, *(uint64_u *)(sub_14038e7a0(local_e8, v10) + 128)) /* likely */;
            v11 = (void *)local_68;
            if (v11 != NULL) {
                *(uint8_t *)v11 = 0;
                if (local_68 != (uint64_t)local_e8) {
                    sub_14038f780();
                }
            }
            if (v9 != 0) {
                v12 = (struct s_140c2aa60_34 *)local_100;
                if ((int32_t)v12->f0x8_32 < 1) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"No post fields specified: %p", a1) /* likely */;
                    sub_1416d9a30(v4, 0x271f, 0) /* likely */;
                    sub_1416d9a30(v4, 60, 0) /* likely */;
                } else {
                    sub_1416d9a30(v4, 0x271f, v12->f0x0_64) /* likely */;
                    sub_1416d9a30(v4, 60, v12->f0x8_32) /* likely */;
                }
            }
            v13 = (struct s_140c2aa60_35 *)a1->f0x60_64;
            v14 = ((int64_t)(int32_t)a1->f0x68_32 << 4) + (uint64_t)v13;
            if ((uint64_t)v13 == v14) {
                v15 = 0;
            } else {
                do {
                    if (v13->f0x8_32 == 0) {
                        v16 = (uint64_t)&g_141a682c0;
                    } else {
                        v16 = v13->f0x0_64;
                        if (v16 == 0) goto continue_b58;
                    }
                    if (a2->f0x8_32 == 0) {
                        v17 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = a2->f0x0_64;
                    }
                    v18 = wcsstr(v17, v16) /* likely */;
                    if (v18 == 0) goto continue_b58;
                    if (a2->f0x8_32 == 0) {
                        v19 = (uint64_t)&g_141a682c0;
                    } else {
                        v19 = a2->f0x0_64;
                    }
                    if ((uint32_t)((v18 - v19) >> 1) != -1) {
                        v15 = 1;
                        goto L_b61;
                    }
                continue_b58:
                    v13 = (void *)v13 + 16;
                } while ((uint64_t)v13 != v14);
                v15 = 0;
            }
        L_b61:
            sub_1416d9a30(v4, 52, v15) /* likely */;
            sub_1416d9a30(v4, 182, 2) /* likely */;
            v20 = (struct s_140c2aa60_36 *)local_100;
            sub_140c1b800(a1, v20->f0x8_32);
            sub_1416d9a30(v4, 0x2727, a1->f0x58_64) /* likely */;
            v21 = (struct s_140c2aa60_37 *)sub_14038f5c0(96) /* likely */;
            local_100 = (uint64_t)v21;
            if (v21 != NULL) {
                v21->f0x0_64 = (uint64_t)v4;
                v21->f0x8_32 = 0;
                v21->f0xc_32 = 0xffffffff;
                v21->f0x10_64 = 0;
                v21->f0x18_64 = 0;
                v21->f0x20_64 = 0;
                v21->f0x28_64 = 0;
                v21->f0x30_64 = 0;
                v21->f0x38_64 = 0;
                v21->f0x40_64 = 0;
                v21->f0x48_64 = 0;
                v21->f0x50_64 = 0;
                v21->f0x58_64 = 0;
                sub_1402dcdc0((void *)v21 + 64, v20, 16);
            }
            sub_1416d9a30(v4, 0x4e6f, sub_140c228c0) /* likely */;
            sub_1416d9a30(v4, 0x272d, v21) /* likely */;
            sub_1416d9a30(v4, 0x4e2b, sub_140c22980) /* likely */;
            sub_1416d9a30(v4, 0x2711, v21) /* likely */;
            local_f8 = 0;
            local_f0 = 6;
            local_ec = 6;
            v22 = (struct s_140c2aa60_38 *)sub_140324c10(0, 12, 8) /* likely */;
            v22->f0x0_64 = 0x50005400540048;
            v22->f0x8_32 = 83;
            if (a2->f0x8_32 == 0) {
                v23 = (uint64_t)&g_141a682c0;
            } else {
                v23 = a2->f0x0_64;
            }
            v24 = (uint32_t)_wcsnicmp(v23, v22, 5) /* likely */;
            if (v22 != NULL) {
                sub_140324820(v22) /* likely */;
            }
            if (v24 == 0) {
                sub_1416d9a30(v4, 119, 3) /* likely */;
            }
            sub_1416d9a30(v4, 0x2722, &g_14250b430) /* likely */;
            local_108 = 30;
            v25 = *(ptr_u *)&g_1423b0d80;
            if (v25 == NULL) {
                sub_1402edc70(*(uint64_u *)&g_1423b0d78, u"Engine.WinInet", u"Timeout", &local_108, &g_1423b9700);
                v26 = local_108;
            } else {
                v27 = v25->f0x10_32;
                local_108 = v27;
                v26 = v27;
            }
            sub_1416d9a30(v4, 78, v26) /* likely */;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"curl_easy_init failed") /* likely */;
            v21 = NULL;
        }
    } else {
        if (a2->f0x8_32 == 0) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = a2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"URL '%s' is not a valid HTTP request. %p", v28, a1) /* likely */;
        v21 = NULL;
    }
    return (void *)v21;
}
