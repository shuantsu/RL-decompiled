/* sub_140d3fe90 @ 0x140d3fe90
 * 747 bytes, 48 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3ff2c sub_140398300
 *   0x140d3ff6e lstrlenW (import)
 *   0x140d3ff8c sub_14038f5c0
 *   0x140d40097 (indirect)
 *   0x140d400bf sub_14038f780
 *   0x140d400f9 sub_140396550
 *   0x140d4010b sub_140396550
 *   0x140d40129 sub_140324820
 *   0x140d4015b __security_check_cookie
 * structure: 23 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0fde0 u"-SteamConnectID=%llu -SteamConnectIP=%s"
 *   0x141e0fe30 u"Inviting friend (%I64u) to game at URL: %s"
 *   0x141e0fe90 u"Failed to invite friend (%I64u)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d3fe90(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d3fe90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d3fe90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fe90_3) == 12, "");

struct s_140d3fe90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fe90_2) == 12, "");

struct s_140d3fe90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fe90_0) == 1104, "");

struct s_140d3fe90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3fe90_32) == 400, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3fe90 sub_140d3fe90 (747 bytes)
// likely: the result (heuristic)
int32_t sub_140d3fe90(struct s_140d3fe90_0 *a1, uint64_t a2, struct s_140d3fe90_2 *a3, struct s_140d3fe90_3 *a4)
{
    uint32_t v1, v11, v12, v23;
    uint64_t v2, v4, v5, v7, v9, v10, v14, v17, v20, v21;
    int32_t v3, v13, v22;
    void *v6, *v8, *v18;
    uint16_t v15;
    uint8_t v16;
    struct s_140396550_0 *v19;
    uint32_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_f0 = (uint64_t)a4;
    local_e8 = (uint64_t)a1;
    if (*(uint64_u *)&g_14250dd38 != 0) {
        local_108 = 1;
        if ((int32_t)a3->f0x8_32 < 1) {
            v1 = 1;
            return v1;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + a3->f0x0_64);
            if (a4->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = a4->f0x0_64;
            }
            sub_140398300(&local_100, u"-SteamConnectID=%llu -SteamConnectIP=%s", a1->f0x448_64, v5) /* likely */;
            v6 = *(ptr_u *)&g_14250dd38;
            v7 = *(uint64_u *)(*(uint64_u *)v6 + 392);
            if (*(uint32_u *)local_f8 == 0) {
                v8 = (void *)&g_141a682c0;
            } else {
                v8 = (void *)local_100;
                if (v8 == NULL) {
                    local_58 = 0;
                    v9 = 0;
                    goto L_b37;
                }
            }
            v10 = lstrlenW(v8) /* likely */;
            v11 = (v10 << 2) + 4;
            if (v11 < 129) {
                v9 = (uint64_t)local_d8;
            } else {
                v9 = sub_14038f5c0(v11) /* likely */;
            }
            v12 = v10;
            v13 = v11;
            v14 = v9;
            while (v12 != 0) {
                v15 = *(uint16_u *)v8;
                if (v15 == 0) break;
                if (v13 == 0) goto continue_b35;
                if ((uint32_t)((uint64_t)v15 - 0xfffe) >= 2) {
                    if (v15 > 0xdbff) {
                        if (v15 == 0xdc00 || v15 == 0xdf80 || v15 == 0xdfff) goto L_140d4006c;
                    } else {
                        if (v15 == 0xdbff || v15 == 0xd800 || v15 == 0xdb7f || v15 == 0xdb80) goto L_140d4006c;
                        if (v15 < 128) {
                            v16 = v15;
                            goto L_b34;
                        }
                        if (v15 <= 2047) {
                            if (v13 > 1) {
                                *(uint8_t *)v14 = (uint8_t)(v15 >> 6) | 0xc0;
                                *(uint8_t *)(v14 + 1) = ((uint8_t)v15 & 0x3f) | 0x80;
                                v13 = v13 - 2;
                                v14 = v14 + 2;
                                goto continue_b35;
                            }
                            v13 = 0;
                            goto continue_b35;
                        }
                    }
                    if (v13 > 2) {
                        *(uint8_t *)v14 = (uint8_t)((uint32_t)v15 >> 12) | 0xe0;
                        *(uint8_t *)(v14 + 1) = ((uint8_t)(v15 >> 6) & 0x3f) | 0x80;
                        *(uint8_t *)(v14 + 2) = ((uint8_t)v15 & 0x3f) | 0x80;
                        v13 = v13 - 3;
                        v14 = v14 + 3;
                        goto continue_b35;
                    }
                    v13 = 0;
                    goto continue_b35;
                }
            L_140d4006c:
                v16 = 63;
            L_b34:
                *(uint8_t *)v14 = v16;
                v13 = v13 - 1;
                v14 = v14 + 1;
            continue_b35:
                v12 = v12 - 1;
                v8 = v8 + 2;
            }
            *(uint8_t *)v14 = 0;
            local_58 = v9;
            v6 = *(ptr_u *)&g_14250dd38;
        L_b37:
            v17 = ((fn_t)v7)(v6, v4, v9) /* likely */;
            v18 = (void *)local_58;
            if (v18 != NULL) {
                *(uint8_t *)v18 = 0;
                if (local_58 != (uint64_t)local_d8) {
                    sub_14038f780();
                }
            }
            v19 = *(ptr_u *)&g_1422b1420;
            v20 = *(uint64_u *)(v2 + a3->f0x0_64);
            if ((uint8_t)v17 == 0) {
                sub_140396550(v19, 849, u"Failed to invite friend (%I64u)", v20) /* likely */;
                local_108 = 0;
                v1 = 0;
            } else {
                sub_140396550(v19, 849, u"Inviting friend (%I64u) to game at URL: %s", v20, *(uint32_u *)local_f8 != 0 ? local_100 : (uint64_t)&g_141a682c0) /* likely */;
                v1 = local_108;
            }
            *(uint64_u *)local_f8 = 0;
            v21 = local_100;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                local_100 = 0;
            }
            v22 = v3 + 1;
            v2 = v2 + 72;
            a4 = (struct s_140d3fe90_3 *)local_f0;
            a1 = (struct s_140d3fe90_0 *)local_e8;
            v3 = v22;
        } while (v3 < (int32_t)a3->f0x8_32);
        v23 = v1;
    } else {
        v23 = 0;
    }
    return v23;
}
