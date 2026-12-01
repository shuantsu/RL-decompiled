/* sub_140c190d0 @ 0x140c190d0
 * 523 bytes, 36 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c19192 sub_1402d4070
 *   0x140c19226 sub_140396550
 *   0x140c1923d sub_140324820
 *   0x140c19252 __security_check_cookie
 *   0x140c19299 sub_140396550
 *   0x140c192a9 (indirect)
 *   0x140c192bd sub_140c36fe0
 *   0x140c192d1 sub_140c36a70
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d79910 u"EndRemoteServerAuthSession: Auth session failed or not start..."
 *   0x141d799e0 u"EndRemoteServerAuthSession: WARNING! Could not find entry in..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aed0 g_14250aed0 arg
 * interface:
 *   signature: void sub_140c190d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c190d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c190d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c190d0_2) == 20, "");

struct s_140c190d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c190d0_1) == 66, "");

struct s_140c190d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c190d0_0) == 240, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c190d0 sub_140c190d0 (523 bytes)
// likely: that there is no result (heuristic)
void sub_140c190d0(struct s_140c190d0_0 *a1, struct s_140c190d0_1 *a2, struct s_140c190d0_2 *a3)
{
    uint64_t v1, v2, v3, v6, v8, v10, v12, v17;
    int64_t v4;
    int32_t v5, v16;
    uint8_t v7, v14;
    uint32_t v9, v15;
    void *v11, *v13;
    uint64_t local_38;

    local_38 = (uint64_t)a2;
    if ((int32_t)a1->f0xd0_32 < 1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndRemoteServerAuthSession: WARNING! Could not find entry in ServerAuthSessions! (ServerUID: %I64u)", a2->f0x0_64) /* likely */;
    } else {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0xe8_64;
            v4 = (uint32_t)v1;
            if ((int32_t)v1 > -1) {
                v5 = v4;
            } else {
                v5 = v1 + 31;
            }
            if (!((*(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 216 : 0) | v3) + ((int64_t)(v5 >> 5) << 2)) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b23;
            v6 = a1->f0xc8_64 + v2;
            v7 = *(uint8_t *)(v6 + 88);
            if (v7 != a2->f0x40_8 || *(uint8_t *)(v6 + 89) != a2->f0x41_8) goto continue_b23;
            if (v7 == 2 || v7 == 3) {
                if (*(uint64_u *)(v6 + 24) == 0 || a2->f0x0_64 == 0) {
                    v8 = *(uint64_u *)(v6 + 32);
                    if (v8 == 0) {
                        v9 = *(uint64_u *)(v6 + 24) == a2->f0x0_64;
                    } else {
                        v10 = a2->f0x8_64;
                        if (v10 == 0) {
                            v9 = *(uint64_u *)(v6 + 24) == a2->f0x0_64;
                        } else if (v8 != v10 || *(uint64_u *)(v6 + 40) != a2->f0x10_64) {
                            v9 = 0;
                        } else {
                            v9 = 1;
                        }
                    }
                } else {
                    v9 = *(uint64_u *)(v6 + 24) == a2->f0x0_64;
                }
            } else if (v7 != 11) {
                v9 = *(uint64_u *)(v6 + 24) == a2->f0x0_64;
            } else {
                v9 = (uint32_t)sub_1402d4070(v6 + 72, (void *)a2 + 48);
            }
            if (v9 == 0) goto continue_b23;
            v11 = (void *)a1->f0xc8_64;
            v12 = v2 + (uint64_t)v11;
            if (*(uint32_u *)(v12 + 12) != a3->f0xc_32 || *(uint32_u *)(v12 + 16) != a3->f0x10_32) goto continue_b23;
            if ((uint32_t)v1 == -1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndRemoteServerAuthSession: WARNING! Could not find entry in ServerAuthSessions! (ServerUID: %I64u)", a2->f0x0_64) /* likely */;
                goto L_b25;
            }
            v13 = v11 + (int64_t)(int32_t)v1 * 104;
            v14 = *(uint8_t *)(v13 + 96);
            if (v14 == 1 || v14 == 2) {
                VCALL(a1, 94)(a1, v13) /* likely */;
            } else {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndRemoteServerAuthSession: Auth session failed or not started, removing from list (AuthStatus: %i)", v14) /* likely */;
            }
            v15 = *(uint32_u *)(v13 + 100);
            if (v15 != 0) {
                sub_140c36fe0(&g_14250aed0, v15);
            }
            sub_140c36a70((void *)a1 + 200, v4, 1);
            goto L_b25;
        continue_b23:
            v16 = (uint32_t)v1 + 1;
            v1 = (uint32_t)v16;
            v2 = v2 + 104;
        } while (v16 < (int32_t)a1->f0xd0_32);
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndRemoteServerAuthSession: WARNING! Could not find entry in ServerAuthSessions! (ServerUID: %I64u)", a2->f0x0_64) /* likely */;
    }
L_b25:
    a2->f0x38_64 = 0;
    v17 = a2->f0x30_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}
