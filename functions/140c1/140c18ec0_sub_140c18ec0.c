/* sub_140c18ec0 @ 0x140c18ec0
 * 516 bytes, 36 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c18f90 sub_1402d4070
 *   0x140c1900b sub_140396550
 *   0x140c19022 sub_140324820
 *   0x140c19037 __security_check_cookie
 *   0x140c19082 sub_140396550
 *   0x140c19092 (indirect)
 *   0x140c190a6 sub_140c36fe0
 *   0x140c190ba sub_140c36a70
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d79600 u"EndRemoteClientAuthSession: Auth session failed or not start..."
 *   0x141d796d0 u"EndRemoteClientAuthSession: WARNING! Could not find entry in..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aed0 g_14250aed0 arg
 * interface:
 *   signature: void sub_140c18ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c18ec0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c18ec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18ec0_2) == 20, "");

struct s_140c18ec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18ec0_1) == 66, "");

struct s_140c18ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18ec0_0) == 184, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c18ec0 sub_140c18ec0 (516 bytes)
// likely: that there is no result (heuristic)
void sub_140c18ec0(struct s_140c18ec0_0 *a1, struct s_140c18ec0_1 *a2, struct s_140c18ec0_2 *a3)
{
    uint64_t v1, v2, v3, v6, v8, v10, v15;
    int64_t v4;
    int32_t v5, v14;
    uint8_t v7, v12;
    uint32_t v9, v13;
    void *v11;
    uint64_t local_38;

    local_38 = (uint64_t)a2;
    if ((int32_t)a1->f0x98_32 < 1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndRemoteClientAuthSession: WARNING! Could not find entry in ClientAuthSessions! (ClientUID: %I64u)", a2->f0x0_64) /* likely */;
    } else {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0xb0_64;
            v4 = (uint32_t)v1;
            if ((int32_t)v1 > -1) {
                v5 = v4;
            } else {
                v5 = v1 + 31;
            }
            if (!((*(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 160 : 0) | v3) + ((int64_t)(v5 >> 5) << 2)) >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b23;
            v6 = a1->f0x90_64 + v2;
            if (*(uint32_u *)(v6 + 12) != a3->f0xc_32) goto continue_b23;
            if (*(uint32_u *)(v6 + 16) != a3->f0x10_32) goto continue_b23;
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
            if ((uint32_t)v1 == -1) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndRemoteClientAuthSession: WARNING! Could not find entry in ClientAuthSessions! (ClientUID: %I64u)", a2->f0x0_64) /* likely */;
                goto L_b25;
            }
            v11 = (void *)((int64_t)(int32_t)v1 * 104 + a1->f0x90_64);
            v12 = *(uint8_t *)(v11 + 96);
            if (v12 == 1 || v12 == 2) {
                VCALL(a1, 92)(a1, v11) /* likely */;
            } else {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndRemoteClientAuthSession: Auth session failed or not started, removing from list (AuthStatus: %i)", v12) /* likely */;
            }
            v13 = *(uint32_u *)(v11 + 100);
            if (v13 != 0) {
                sub_140c36fe0(&g_14250aed0, v13);
            }
            sub_140c36a70((void *)a1 + 144, v4, 1);
            goto L_b25;
        continue_b23:
            v14 = (uint32_t)v1 + 1;
            v1 = (uint32_t)v14;
            v2 = v2 + 104;
        } while (v14 < (int32_t)a1->f0x98_32);
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EndRemoteClientAuthSession: WARNING! Could not find entry in ClientAuthSessions! (ClientUID: %I64u)", a2->f0x0_64) /* likely */;
    }
L_b25:
    a2->f0x38_64 = 0;
    v15 = a2->f0x30_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}
