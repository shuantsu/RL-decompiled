/* sub_140d1ec50 @ 0x140d1ec50
 * 645 bytes, 42 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2b00, unwind sub_1419f2b30
 * calls:
 *   0x140d1ecb4 sub_14038e7a0
 *   0x140d1ecd3 lstrlenW (import)
 *   0x140d1ecf1 sub_14038f5c0
 *   0x140d1ee10 (indirect)
 *   0x140d1ee48 sub_14038f780
 *   0x140d1ee79 sub_14038f780
 *   0x140d1ee9c sub_140396550
 *   0x140d1eeae __security_check_cookie
 * structure: 22 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e134b8 u"connect"
 *   0x141e134d0 u"Failed to clear the friend join URL"
 * globals:
 *   0x141e134b0 g_141e134b0 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d1ec50()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1ec50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ec50_32) == 352, "");

struct s_140d1ec50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1ec50_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d1ec50 sub_140d1ec50 (645 bytes)
// likely: the result (heuristic)
int32_t sub_140d1ec50(void)
{
    uint64_t rbx; // = rbx at entry
    void *v1, *v10, *v15, *v16;
    uint32_t v2, v7, v9, v17;
    uint64_t v3, v5, v6, v8, v11;
    struct s_140d1ec50_33 *v4;
    uint16_t v12;
    uint8_t v13, v14;
    uint32_t local_158;
    uint8_t local_148[128];
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    local_158 = 0;
    v1 = *(ptr_u *)&g_14250dd38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 344);
        v4 = (struct s_140d1ec50_33 *)sub_14038e7a0(local_b8, &g_141e134b0);
        local_158 = 1;
        v5 = v4->f0x80_64;
        v6 = lstrlenW(u"connect") /* likely */;
        v7 = (v6 << 2) + 4;
        rbx = v7;
        if (v7 < 129) {
            v8 = (uint64_t)local_148;
        } else {
            v8 = sub_14038f5c0(v7) /* likely */;
        }
        v9 = v6;
        v10 = (void *)u"connect";
        v11 = v8;
        while (v9 != 0) {
            v12 = *(uint16_u *)v10;
            if (v12 == 0) break;
            if ((uint32_t)rbx == 0) goto continue_b26;
            if ((uint32_t)((uint64_t)v12 - 0xfffe) >= 2) {
                if (v12 > 0xdbff) {
                    if (v12 == 0xdc00 || v12 == 0xdf80 || v12 == 0xdfff) goto L_140d1eddb;
                } else {
                    if (v12 == 0xdbff || v12 == 0xd800 || v12 == 0xdb7f || v12 == 0xdb80) goto L_140d1eddb;
                    if (v12 < 128) {
                        v13 = v12;
                        goto L_b25;
                    }
                    if (v12 <= 2047) {
                        if ((int32_t)rbx > 1) {
                            *(uint8_t *)v11 = (uint8_t)(v12 >> 6) | 0xc0;
                            *(uint8_t *)(v11 + 1) = ((uint8_t)v12 & 0x3f) | 0x80;
                            rbx = (uint32_t)rbx - 2;
                            v11 = v11 + 2;
                            goto continue_b26;
                        }
                        rbx = 0;
                        goto continue_b26;
                    }
                }
                if ((int32_t)rbx > 2) {
                    *(uint8_t *)v11 = (uint8_t)((uint32_t)v12 >> 12) | 0xe0;
                    *(uint8_t *)(v11 + 1) = ((uint8_t)(v12 >> 6) & 0x3f) | 0x80;
                    *(uint8_t *)(v11 + 2) = ((uint8_t)v12 & 0x3f) | 0x80;
                    rbx = (uint32_t)rbx - 3;
                    v11 = v11 + 3;
                    goto continue_b26;
                }
                rbx = 0;
                goto continue_b26;
            }
        L_140d1eddb:
            v13 = 63;
        L_b25:
            *(uint8_t *)v11 = v13;
            rbx = (uint32_t)rbx - 1;
            v11 = v11 + 1;
        continue_b26:
            v9 = v9 - 1;
            v10 = v10 + 2;
        }
        *(uint8_t *)v11 = 0;
        local_c8 = v8;
        local_158 = 3;
        if ((uint8_t)((fn_t)v3)(*(uint64_u *)&g_14250dd38, v8, v5) /* likely */ != 0) {
            v2 = 3;
            v14 = 1;
            goto L_b30;
        }
        v2 = 3;
    }
    v14 = 0;
L_b30:
    if (((uint8_t)v2 & 2) != 0) {
        v2 = v2 & 0xfffffffd;
        v15 = (void *)local_c8;
        if (v15 != NULL) {
            *(uint8_t *)v15 = 0;
            if (local_c8 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        v16 = (void *)local_38;
        if (v16 != NULL) {
            *(uint8_t *)v16 = 0;
            if (local_38 != (uint64_t)local_b8) {
                sub_14038f780();
            }
        }
    }
    if (v14 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to clear the friend join URL") /* likely */;
        v17 = 0;
    } else {
        v17 = 1;
    }
    return v17;
}
