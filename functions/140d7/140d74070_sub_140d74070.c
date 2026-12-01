/* sub_140d74070 @ 0x140d74070
 * 937 bytes, 42 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d740c5 sub_140d6ef80
 *   0x140d740ee _wcsicmp (import)
 *   0x140d7410a sub_140312940
 *   0x140d7412e _wcsicmp (import)
 *   0x140d74156 sub_140324820
 *   0x140d74197 sub_140396550
 *   0x140d741aa sub_140d71240
 *   0x140d741e1 _wcsicmp (import)
 *   0x140d741fa sub_140d71320
 *   0x140d74228 sub_140396550
 *   0x140d74238 sub_140d69030
 *   0x140d74254 sub_140396550
 *   0x140d7426a sub_140d7fa50
 *   0x140d74297 sub_140d5e2c0
 *   0x140d742ac sub_14038f5c0
 *   0x140d742ca sub_140d5e140
 *   0x140d742d8 sub_140d5f210
 *   0x140d74304 sub_14038e7a0
 *   0x140d74327 EOS_RTC_AddNotifyDisconnected (import)
 *   0x140d7434f sub_14038f780
 *   0x140d743a2 (indirect)
 *   0x140d743c0 sub_140d8de60
 *   0x140d743d6 (indirect)
 *   0x140d743ed sub_140324820
 *   0x140d74400 __security_check_cookie
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e29060 u"[EOS SDK] Voice - JoinVoiceRoom triggered for room (%s) whil..."
 *   0x141e29110 u"[EOS SDK] Voice - JoinVoiceRoom triggered for room (%s), but..."
 *   0x141e291e0 u"[EOS SDK] Voice - JoinVoiceRoom triggered for the same room ..."
 *   0x141e29290 u"[EOS SDK] Voice - JoinVoiceRoom failed to get ProductUserId ..."
 *   0x141e29340 u"[EOS SDK] Voice - JoinVoiceRoom failed because one of the pl..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e207cb g_141e207cb arg
 *   0x141e2d808 g_141e2d808 stored
 *   0x141e2d838 g_141e2d838 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f700 g_14250f700 read 8
 * interface:
 *   signature: i32@rax sub_140d74070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d74070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d74070_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74070_2) == 12, "");

struct s_140d74070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74070_1) == 12, "");

struct s_140d74070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74070_0) == 104, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d5e140_1; /* likely: accessed elsewhere (types.h) */

struct class_141e2d808; /* likely: a class, its layout is in types.h */

struct s_140d74070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d74070_32) == 80, "");

// 0x140d74070 sub_140d74070 (937 bytes)
// likely: the result (heuristic)
int32_t sub_140d74070(struct s_140d74070_0 *a1, struct s_140d74070_1 *a2, struct s_140d74070_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v7, v8, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint8_t v2, v3;
    uint32_t v6, v14;
    struct s_140d5e140_1 *v9;
    struct class_141e2d808 *v10;
    void *v11, *v12, *v13;
    uint64_t local_248;
    uint8_t local_240[8];
    uint8_t local_238[8];
    uint8_t local_230[8];
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1c8;
    uint8_t local_1c0[56];
    uint64_t local_188;
    uint8_t local_178[56];
    uint64_t local_140;
    uint8_t local_138[80];
    uint8_t local_e8[128];
    uint64_t local_68;

    local_228 = a4;
    local_220 = a5;
    *(uint32_u *)local_238 = 0;
    sub_140d6ef80(__noarg, &local_248, a2);
    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_240 != 0 ? local_248 : (uint64_t)&g_141a682c0, v1) /* likely */ == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_140312940(local_238, &g_141e207cb);
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_240 != 0 ? local_248 : (uint64_t)&g_141a682c0, *(uint32_u *)local_230 != 0 ? *(uint64_u *)local_238 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
            v2 = 1;
            v3 = 0;
        } else {
            v2 = 1;
            v3 = 1;
        }
    }
    if ((v2 & 1) != 0) {
        *(uint64_u *)local_230 = 0;
        v4 = *(uint64_u *)local_238;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    if (v3 == 0) {
        v5 = sub_140d71240(a1, a2);
        v6 = a3->f0x8_32;
        if ((uint8_t)v5 != 1) {
            if (v6 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a3->f0x0_64;
            }
            if ((uint32_t)_wcsicmp(*(uint32_u *)local_240 != 0 ? local_248 : (uint64_t)&g_141a682c0, v7) /* likely */ != 0) {
                v8 = sub_140d71320(a1, a2);
                *(uint64_u *)local_238 = v8;
                if (v8 != 0) {
                    if ((uint32_t)sub_140d69030(a1) != 0) {
                        sub_140d7fa50(a1, a2, 1);
                        v9 = (struct s_140d5e140_1 *)sub_140d5e2c0(local_138, a1, a2, local_238, a3, local_228, local_220);
                        local_140 = 0;
                        v10 = (struct class_141e2d808 *)sub_14038f5c0(88) /* likely */;
                        local_228 = (uint64_t)v10;
                        v10->vt = (void *)&g_141e2d808;
                        sub_140d5e140((void *)v10 + 8, v9);
                        local_140 = (uint64_t)v10;
                        sub_140d5f210(local_138);
                        local_218 = 1;
                        local_210 = *(uint64_u *)local_238;
                        if (a3->f0x8_32 == 0) {
                            v11 = (void *)&g_141a682c0;
                        } else {
                            v11 = (void *)a3->f0x0_64;
                        }
                        sub_14038e7a0(local_e8, v11);
                        local_208 = local_68;
                        EOS_RTC_AddNotifyDisconnected(a1->f0x60_64, &local_218, 0, sub_140d5d3b0) /* likely */;
                        v12 = (void *)local_68;
                        if (v12 != NULL) {
                            *(uint8_t *)v12 = 0;
                            if (local_68 != (uint64_t)local_e8) {
                                sub_14038f780();
                            }
                        }
                        v13 = *(ptr_u *)(*(uint64_u *)&g_14250f700 + 72);
                        local_228 = (uint64_t)&local_200;
                        local_200 = (uint64_t)&g_141e2d838;
                        local_1f8 = (uint64_t)a1;
                        local_1f0 = (uint64_t)a2;
                        local_1e8 = (uint64_t)a3;
                        local_1c8 = (uint64_t)&local_200;
                        local_220 = (uint64_t)local_1c0;
                        local_188 = 0;
                        local_188 = v10->vt->vf0(v10) /* likely */;
                        sub_140d8de60(v13, *(uint64_u *)local_238, a3, local_1c0, &local_200);
                        v10->vt->vf4(v10, (void *)v10 != local_178) /* likely */;
                        v14 = 1;
                    } else {
                        v15 = (uint64_t)u"[EOS SDK] Voice - JoinVoiceRoom failed because one of the players didn't accept the voice moderation EULA";
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v15) /* likely */;
                        v14 = 0;
                    }
                } else {
                    if (a2->f0x8_32 == (uint32_t)v8) {
                        v16 = (uint64_t)&g_141a682c0;
                    } else {
                        v16 = a2->f0x0_64;
                    }
                    v17 = (uint64_t)u"[EOS SDK] Voice - JoinVoiceRoom failed to get ProductUserId with EpicAccountId: %s";
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v17, v16) /* likely */;
                    v14 = 0;
                }
            } else {
                v18 = (uint64_t)u"[EOS SDK] Voice - JoinVoiceRoom triggered for the same room we are currently in.";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v18) /* likely */;
                v14 = 0;
            }
        } else if (v6 == 0) {
            v19 = (uint64_t)&g_141a682c0;
            v20 = (uint64_t)u"[EOS SDK] Voice - JoinVoiceRoom triggered for room (%s), but we have an active join attempt active.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v20, v19) /* likely */;
            v14 = 0;
        } else {
            v21 = a3->f0x0_64;
            v22 = (uint64_t)u"[EOS SDK] Voice - JoinVoiceRoom triggered for room (%s), but we have an active join attempt active.";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v22, v21) /* likely */;
            v14 = 0;
        }
    } else {
        v23 = *(uint32_u *)local_240 != 0 ? local_248 : (uint64_t)&g_141a682c0;
        if (a3->f0x8_32 == 0) {
            v24 = (uint64_t)&g_141a682c0;
        } else {
            v24 = a3->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"[EOS SDK] Voice - JoinVoiceRoom triggered for room (%s) while in a different room (%s)", v24, v23) /* likely */;
        v14 = 0;
    }
    *(uint64_u *)local_240 = 0;
    v25 = local_248;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return v14;
}
