/* sub_140d7edd0 @ 0x140d7edd0
 * 636 bytes, 45 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7ee0a sub_140d6c780
 *   0x140d7ee3e sub_140396550
 *   0x140d7ee6c _wcsicmp (import)
 *   0x140d7ee89 sub_140396550
 *   0x140d7ee9e sub_140334f40
 *   0x140d7eed2 sub_140d69e10
 *   0x140d7ef02 sub_140d71320
 *   0x140d7ef2a sub_140d71320
 *   0x140d7ef5b sub_14038e7a0
 *   0x140d7ef76 sub_140324e50
 *   0x140d7ef9e sub_14038f780
 *   0x140d7efea EOS_RTC_BlockParticipant (import)
 *   0x140d7f025 sub_140396550
 *   0x140d7f035 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e21950 u"[EOS SDK] Voice - SetPlayerBlockStatus failed: An active voi..."
 *   0x141e21a20 u"[EOS SDK] Voice - SetPlayerBlockStatus failed: You can't blo..."
 *   0x141e21ab0 u"[EOS SDK] Voice - SetPlayerBlockStatus failed: The local use..."
 *   0x141e21b60 u"[EOS SDK] Voice - SetPlayerBlockStatus failed: The target us..."
 *   0x141e21c80 u"[EOS SDK] Voice - SetPlayerBlockStatus failed to get Product..."
 *   0x141e21d50 u"[EOS SDK] Voice - SetPlayerBlockStatus failed to get Product..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d7edd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7edd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d7edd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7edd0_3) == 12, "");

struct s_140d7edd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7edd0_2) == 12, "");

struct s_140d7edd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7edd0_1) == 12, "");

struct s_140d7edd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7edd0_0) == 104, "");

struct s_140d7edd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7edd0_32) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7edd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7edd0_33) == 136, "");

// 0x140d7edd0 sub_140d7edd0 (636 bytes)
// likely: that there is no result (heuristic)
void sub_140d7edd0(struct s_140d7edd0_0 *a1, struct s_140d7edd0_1 *a2, struct s_140d7edd0_2 *a3, struct s_140d7edd0_3 *a4, uint32_t a5)
{
    struct s_140d7edd0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12;
    int32_t v4;
    void *v13, *v14;
    uint32_t local_508;
    uint64_t local_500;
    uint64_t local_4f8;
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint8_t local_4d8[128];
    uint64_t local_458;
    uint8_t local_448[1024];

    v1 = (struct s_140d7edd0_32 *)sub_140d6c780(&g_14250f870, a4);
    if (v1 != NULL) {
        if (a3->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = a3->f0x0_64;
        }
        if (a2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a2->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v3, v2) /* likely */ == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - SetPlayerBlockStatus failed: You can't block yourself") /* likely */;
            return;
        }
        sub_140334f40(v1, &local_508, a2);
        v4 = local_508;
        if (v4 == -1 || (v5 = ((int64_t)v4 << 5) + v1->f0x0_64, (v5 == 0 ? 0 : v5 + 16) == 0)) {
            if (a4->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a4->f0x0_64;
            }
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            v8 = (uint64_t)u"[EOS SDK] Voice - SetPlayerBlockStatus failed: The local user (%s) is not in room (%s)";
        } else {
            if ((uint32_t)sub_140d69e10(v1, a3) != 0) {
                v9 = sub_140d71320(a1, a2);
                if (v9 == 0) {
                    if (a2->f0x8_32 == 0) {
                        v10 = (uint64_t)&g_141a682c0;
                    } else {
                        v10 = a2->f0x0_64;
                    }
                    v11 = (uint64_t)u"[EOS SDK] Voice - SetPlayerBlockStatus failed to get ProductUserId with EpicAccountId: %s";
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v11, v10) /* likely */;
                    return;
                }
                v12 = sub_140d71320(a1, a3);
                if (v12 == 0) {
                    if (a3->f0x8_32 == 0) {
                        v10 = (uint64_t)&g_141a682c0;
                    } else {
                        v10 = a3->f0x0_64;
                    }
                    v11 = (uint64_t)u"[EOS SDK] Voice - SetPlayerBlockStatus failed to get ProductUserId with EpicAccountId: %s";
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v11, v10) /* likely */;
                    return;
                }
                if (a4->f0x8_32 == 0) {
                    v13 = (void *)&g_141a682c0;
                } else {
                    v13 = (void *)a4->f0x0_64;
                }
                sub_140324e50(local_448, *(uint64_u *)(sub_14038e7a0(local_4d8, v13) + 128), 1024) /* likely */;
                v14 = (void *)local_458;
                if (v14 != NULL) {
                    *(uint8_t *)v14 = 0;
                    if (local_458 != (uint64_t)local_4d8) {
                        sub_14038f780();
                    }
                }
                local_500 = 1;
                local_4dc = 0;
                local_4f8 = v9;
                local_4f0 = (uint64_t)local_448;
                local_4e8 = v12;
                local_4e0 = a5 != 0;
                EOS_RTC_BlockParticipant(a1->f0x60_64, &local_500, a1, sub_140d75ee0) /* likely */;
                return;
            }
            if (a4->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a4->f0x0_64;
            }
            if (a3->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            v8 = (uint64_t)u"[EOS SDK] Voice - SetPlayerBlockStatus failed: The target user (%s) is not in room (%s)";
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v8, v7, v6) /* likely */;
        return;
    }
    if (a4->f0x8_32 == (uint32_t)(uint64_t)v1) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = a4->f0x0_64;
    }
    v11 = (uint64_t)u"[EOS SDK] Voice - SetPlayerBlockStatus failed: An active voice room with the name %s was not found";
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v11, v10) /* likely */;
    return;
}
