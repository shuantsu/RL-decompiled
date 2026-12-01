/* sub_140d7f050 @ 0x140d7f050
 * 719 bytes, 41 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7f093 sub_140d6c780
 *   0x140d7f0c7 sub_140396550
 *   0x140d7f0dc sub_140334f40
 *   0x140d7f114 sub_140334f40
 *   0x140d7f145 sub_140d71320
 *   0x140d7f193 sub_14038e7a0
 *   0x140d7f1aa sub_140324e50
 *   0x140d7f1ca sub_14038f780
 *   0x140d7f1d5 sub_1402d4070
 *   0x140d7f21d EOS_RTCAudio_UpdateSending (import)
 *   0x140d7f22e sub_140d71320
 *   0x140d7f28f EOS_RTCAudio_UpdateReceiving (import)
 *   0x140d7f2f7 sub_140396550
 *   0x140d7f306 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e21380 u"[EOS SDK] Voice - ToggleMutePlayer failed: An active voice r..."
 *   0x141e21440 u"[EOS SDK] Voice - ToggleMutePlayer failed: The local user (%..."
 *   0x141e214f0 u"[EOS SDK] Voice - ToggleMutePlayer failed: The target user (..."
 *   0x141e215a0 u"[EOS SDK] Voice - ToggleMutePlayer failed to get ProductUser..."
 *   0x141e21650 u"[EOS SDK] Voice - ToggleMutePlayer failed to get ProductUser..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f870 g_14250f870 arg
 * interface:
 *   signature: void sub_140d7f050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7f050_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d7f050_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f050_3) == 12, "");

struct s_140d7f050_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f050_2) == 12, "");

struct s_140d7f050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f050_1) == 12, "");

struct s_140d7f050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f050_0) == 112, "");

struct s_140d7f050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f050_32) == 8, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7f050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f050_33) == 136, "");

// 0x140d7f050 sub_140d7f050 (719 bytes)
// likely: that there is no result (heuristic)
void sub_140d7f050(struct s_140d7f050_0 *a1, struct s_140d7f050_1 *a2, struct s_140d7f050_2 *a3, struct s_140d7f050_3 *a4, uint32_t a5)
{
    struct s_140d7f050_32 *v1;
    int32_t v2, v4;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v14;
    void *v12, *v13;
    uint32_t local_518;
    uint64_t local_510;
    uint64_t local_508;
    uint64_t local_500;
    uint8_t local_4f8[8];
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint8_t local_4e8[128];
    uint64_t local_468;
    uint8_t local_458[1024];

    v1 = (struct s_140d7f050_32 *)sub_140d6c780(&g_14250f870, a4);
    if (v1 != NULL) {
        sub_140334f40(v1, &local_518, a2);
        v2 = local_518;
        if (v2 != -1) {
            v3 = ((int64_t)v2 << 5) + v1->f0x0_64;
            if ((v3 == 0 ? 0 : v3 + 16) != 0) {
                sub_140334f40(v1, &local_518, a3);
                v4 = local_518;
                if (v4 == -1 || (v5 = ((int64_t)v4 << 5) + v1->f0x0_64, (v5 == 0 ? 0 : v5 + 16) == 0)) {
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
                    v8 = (uint64_t)u"[EOS SDK] Voice - ToggleMutePlayer failed: The target user (%s) is not in room (%s)";
                    goto L_b39;
                }
                v9 = sub_140d71320(a1, a2);
                if (v9 == 0) {
                    if (a2->f0x8_32 == 0) {
                        v10 = (uint64_t)&g_141a682c0;
                        v11 = (uint64_t)u"[EOS SDK] Voice - ToggleMutePlayer failed to get ProductUserId with EpicAccountId: %s";
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v11, v10) /* likely */;
                        return;
                    }
                    v10 = a2->f0x0_64;
                    v11 = (uint64_t)u"[EOS SDK] Voice - ToggleMutePlayer failed to get ProductUserId with EpicAccountId: %s";
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v11, v10) /* likely */;
                    return;
                }
                if (a4->f0x8_32 == 0) {
                    v12 = (void *)&g_141a682c0;
                } else {
                    v12 = (void *)a4->f0x0_64;
                }
                sub_140324e50(local_458, *(uint64_u *)(sub_14038e7a0(local_4e8, v12) + 128), 1024) /* likely */;
                v13 = (void *)local_468;
                if (v13 != NULL) {
                    *(uint8_t *)v13 = 0;
                    if (local_468 != (uint64_t)local_4e8) {
                        sub_14038f780();
                    }
                }
                if ((uint32_t)sub_1402d4070(a2, a3) != 0) {
                    local_510 = 1;
                    *(uint32_u *)&local_4f8[4] = 0;
                    local_508 = v9;
                    local_500 = (uint64_t)local_458;
                    *(uint32_u *)local_4f8 = (uint32_t)(a5 != 0) + 1;
                    EOS_RTCAudio_UpdateSending(a1->f0x68_64, &local_510, a1, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
                    return;
                }
                v14 = sub_140d71320(a1, a3);
                if (v14 != 0) {
                    local_510 = 1;
                    local_4ec = 0;
                    local_508 = v9;
                    local_500 = (uint64_t)local_458;
                    *(uint64_u *)local_4f8 = v14;
                    local_4f0 = a5 == 0;
                    EOS_RTCAudio_UpdateReceiving(a1->f0x68_64, &local_510, a1, sub_140d75ca0) /* likely */;
                    return;
                }
                if (a3->f0x8_32 == (uint32_t)v14) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = a3->f0x0_64;
                }
                v11 = (uint64_t)u"[EOS SDK] Voice - ToggleMutePlayer failed to get ProductUserId with EpicAccountId: %s";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v11, v10) /* likely */;
                return;
            }
        }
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
        v8 = (uint64_t)u"[EOS SDK] Voice - ToggleMutePlayer failed: The local user (%s) is not in room (%s)";
    L_b39:
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v8, v7, v6) /* likely */;
        return;
    }
    if (a4->f0x8_32 == (uint32_t)(uint64_t)v1) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = a4->f0x0_64;
    }
    v11 = (uint64_t)u"[EOS SDK] Voice - ToggleMutePlayer failed: An active voice room with the name %s was not found";
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v11, v10) /* likely */;
    return;
}
