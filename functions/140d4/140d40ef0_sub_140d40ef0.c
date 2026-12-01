/* sub_140d40ef0 @ 0x140d40ef0
 * 1110 bytes, 60 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3290, unwind sub_1419f32c0
 * calls:
 *   0x140d40f36 ordinal_8 (import)
 *   0x140d40f58 ordinal_9 (import)
 *   0x140d40f92 sub_140d519d0
 *   0x140d40f9f ordinal_15 (import)
 *   0x140d40fcf sub_140398300
 *   0x140d40ff6 sub_140398300
 *   0x140d41012 sub_140324820
 *   0x140d4103c sub_140398300
 *   0x140d4107c sub_1402d7bd0
 *   0x140d410a3 sub_140324c10
 *   0x140d410ce memcpy (import)
 *   0x140d410e3 sub_140324820
 *   0x140d41115 sub_14038e7a0
 *   0x140d41133 lstrlenW (import)
 *   0x140d41150 sub_14038f5c0
 *   0x140d4126a (indirect)
 *   0x140d41299 sub_14038f780
 *   0x140d412c4 sub_14038f780
 *   0x140d412f3 sub_140396550
 *   0x140d41301 sub_140396550
 *   0x140d4131b sub_140324820
 *   0x140d4132d __security_check_cookie
 * structure: 30 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e13288 u"-SteamConnectIP=%s"
 *   0x141e13368 u" -SteamConnectUID=%I64u"
 *   0x141e13398 u"connect"
 *   0x141e133d0 u"Successfully set the friend join URL: %s"
 *   0x141e13430 u"Failed to set the friend join URL"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d40ef0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d40ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40ef0_1) == 20, "");

struct s_140d40ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64; /* struct s_140d519d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40ef0_0) == 1064, "");

struct s_140d519d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d40ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40ef0_32) == 352, "");

struct s_140d40ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40ef0_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d40ef0 sub_140d40ef0 (1110 bytes)
// likely: the result (heuristic)
int32_t sub_140d40ef0(struct s_140d40ef0_0 *a1, struct s_140d40ef0_1 *a2, uint16_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v2, v6, v16, v17, v18, v20, v22, v23, v25, v28, v37;
    struct s_140d519d0_0 *v3;
    uint32_t v4, v5, v7, v9, v24, v26, v31, v36;
    int32_t v8, v10, v12, v13, v14, v15;
    bool v11;
    void *v19, *v27, *v33, *v34;
    struct s_140d40ef0_33 *v21;
    uint16_t v29;
    uint8_t v30, v32;
    struct s_140396550_0 *v35;
    uint8_t local_1c8[4];
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint8_t local_1b0[4];
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[16];
    uint32_t local_188;
    uint8_t local_178[128];
    uint64_t local_f8;
    uint8_t local_e8[128];
    uint64_t local_68;

    *(uint32_u *)local_1c8 = 0;
    local_1ac = 0;
    v1 = ((fn_t)*(uint64_u *)&g_141a4be38)(a2->f0xc_32) /* likely */;
    *(uint32_u *)local_1b0 = (uint32_t)v1 >> 8;
    v2 = ((fn_t)*(uint64_u *)&g_141a4be40)(a3) /* likely */;
    *(uint16_u *)local_1c8 = v2;
    v3 = (struct s_140d519d0_0 *)a1->f0x420_64;
    v4 = a5;
    if (v3 != NULL) {
        *(uint128_u *)local_198 = *(uint128_u *)a2;
        local_188 = a2->f0x10_32;
        sub_140d519d0(v3, local_198, a3, a4, v4);
        v2 = *(uint16_u *)local_1c8;
    }
    v5 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)((uint16_t)v2) /* likely */;
    sub_140398300(local_198, u"%i.%i.%i.%i:%i", (uint8_t)v1, *(uint8_t *)local_1b0, (uint8_t)(v1 >> 16), (uint32_t)v1 >> 24, v5) /* likely */;
    sub_140398300(&local_1c0, u"-SteamConnectIP=%s", *(uint32_u *)&local_198[8] != 0 ? *(uint64_u *)local_198 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)&local_198[8] = 0;
    v6 = *(uint64_u *)local_198;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        *(uint64_u *)local_198 = 0;
    }
    if (v4 == 0 || a4 == 0) {
        v7 = 44;
        v8 = v4;
    } else {
        sub_140398300(&local_1a8, u" -SteamConnectUID=%I64u", a4) /* likely */;
        v9 = *(uint32_u *)local_1a0;
        if (v9 == 0) {
            v8 = v4;
        } else {
            v10 = *(uint32_u *)local_1b8;
            v11 = v10 == 0;
            v12 = v11 ? v10 : v10 - 1;
            v13 = v10 + (v11 ? v9 : v9 - 1);
            *(uint32_u *)local_1b8 = v13;
            v14 = *(uint32_u *)&local_1b8[4];
            if (v13 <= v14) {
                v15 = v9;
                v16 = local_1c0;
            } else {
                v17 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
                *(uint32_u *)&local_1b8[4] = v17;
                v16 = local_1c0;
                if (v16 != 0 || (int32_t)v17 > 0) {
                    v16 = sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_1c0 = v16;
                    v15 = *(uint32_u *)local_1a0;
                } else {
                    v15 = *(uint32_u *)local_1a0;
                }
            }
            memcpy(v16 + ((int64_t)v12 << 1), local_1a8, (int64_t)v15 << 1) /* likely */;
            v8 = v12;
        }
        *(uint64_u *)local_1a0 = 0;
        v18 = local_1a8;
        if (v18 == 0) {
            v7 = 108;
        } else {
            sub_140324820(v18) /* likely */;
            v7 = 108;
        }
    }
    v19 = *(ptr_u *)&g_14250dd38;
    if (v19 != NULL) {
        v20 = *(uint64_u *)(*(uint64_u *)v19 + 344);
        v21 = (struct s_140d40ef0_33 *)sub_14038e7a0(local_e8, *(uint32_u *)local_1b8 != 0 ? local_1c0 : (uint64_t)&g_141a682c0);
        *(uint32_u *)local_1c8 = v7 | 1;
        v22 = v21->f0x80_64;
        v23 = lstrlenW(u"connect") /* likely */;
        v24 = (v23 << 2) + 4;
        v8 = v24;
        if (v24 < 129) {
            v25 = (uint64_t)local_178;
        } else {
            v25 = sub_14038f5c0(v24) /* likely */;
        }
        v26 = v23;
        v27 = (void *)u"connect";
        v28 = v25;
        while (v26 != 0) {
            v29 = *(uint16_u *)v27;
            if (v29 == 0) break;
            if (v8 == 0) goto continue_b42;
            if ((uint32_t)v29 - 0xfffe >= 2) {
                if (v29 > 0xdbff) {
                    if (v29 == 0xdc00 || v29 == 0xdf80 || v29 == 0xdfff) goto L_140d4123b;
                } else {
                    if (v29 == 0xdbff || v29 == 0xd800 || v29 == 0xdb7f || v29 == 0xdb80) goto L_140d4123b;
                    if (v29 < 128) {
                        v30 = v29;
                        goto L_b41;
                    }
                    if (v29 <= 2047) {
                        if (v8 > 1) {
                            *(uint8_t *)v28 = (uint8_t)(v29 >> 6) | 0xc0;
                            *(uint8_t *)(v28 + 1) = ((uint8_t)v29 & 0x3f) | 0x80;
                            v8 = v8 - 2;
                            v28 = v28 + 2;
                            goto continue_b42;
                        }
                        v8 = 0;
                        goto continue_b42;
                    }
                }
                if (v8 > 2) {
                    *(uint8_t *)v28 = (uint8_t)((uint32_t)v29 >> 12) | 0xe0;
                    *(uint8_t *)(v28 + 1) = ((uint8_t)(v29 >> 6) & 0x3f) | 0x80;
                    *(uint8_t *)(v28 + 2) = ((uint8_t)v29 & 0x3f) | 0x80;
                    v8 = v8 - 3;
                    v28 = v28 + 3;
                    goto continue_b42;
                }
                v8 = 0;
                goto continue_b42;
            }
        L_140d4123b:
            v30 = 63;
        L_b41:
            *(uint8_t *)v28 = v30;
            v8 = v8 - 1;
            v28 = v28 + 1;
        continue_b42:
            v26 = v26 - 1;
            v27 = v27 + 2;
        }
        *(uint8_t *)v28 = 0;
        local_f8 = v25;
        v31 = v7 | 3;
        *(uint32_u *)local_1c8 = v31;
        if ((uint8_t)((fn_t)v20)(*(uint64_u *)&g_14250dd38, v25, v22) /* likely */ != 0) {
            v7 = v31;
            v32 = 1;
            goto L_b46;
        }
        v7 = v31;
    }
    v32 = 0;
L_b46:
    if (((uint8_t)v7 & 2) != 0) {
        v7 = v7 & 0xfffffffd;
        v33 = (void *)local_f8;
        if (v33 != NULL) {
            *(uint8_t *)v33 = 0;
            if (local_f8 != (uint64_t)local_178) {
                sub_14038f780();
            }
        }
    }
    if (((uint8_t)v7 & 1) != 0) {
        v34 = (void *)local_68;
        if (v34 != NULL) {
            *(uint8_t *)v34 = 0;
            if (local_68 != (uint64_t)local_e8) {
                sub_14038f780();
            }
        }
    }
    v35 = *(ptr_u *)&g_1422b1420;
    if (v32 == 0) {
        sub_140396550(v35, 849, u"Failed to set the friend join URL") /* likely */;
        v36 = local_1ac;
    } else {
        sub_140396550(v35, 849, u"Successfully set the friend join URL: %s", *(uint32_u *)local_1b8 != 0 ? local_1c0 : (uint64_t)&g_141a682c0) /* likely */;
        v36 = 1;
    }
    *(uint64_u *)local_1b8 = 0;
    v37 = local_1c0;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return v36;
}
