/* sub_140d7f320 @ 0x140d7f320
 * 932 bytes, 38 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7f36f strlen (import)
 *   0x140d7f3a3 sub_14038eaa0
 *   0x140d7f3b4 sub_1402e3790
 *   0x140d7f3d5 sub_14038f780
 *   0x140d7f3ee sub_14038eaa0
 *   0x140d7f402 sub_1402e3790
 *   0x140d7f44f EOS_UserInfo_GetExternalUserInfoCount (import)
 *   0x140d7f4d9 sub_140396550
 *   0x140d7f4f3 sub_1402ec510
 *   0x140d7f50e sub_140396550
 *   0x140d7f542 EOS_UserInfo_CopyExternalUserInfoByIndex (import)
 *   0x140d7f560 sub_14038eaa0
 *   0x140d7f571 sub_1402e3790
 *   0x140d7f59a sub_14038f780
 *   0x140d7f5b4 sub_14038eaa0
 *   0x140d7f5c8 sub_1402e3790
 *   0x140d7f5f1 sub_14038f780
 *   0x140d7f5fe sub_140d69fc0
 *   0x140d7f60c EOS_UserInfo_ExternalUserInfo_Release (import)
 *   0x140d7f61f EOS_UserInfo_ExternalUserInfo_Release (import)
 *   0x140d7f629 EOS_EResult_ToString (import)
 *   0x140d7f639 sub_14038eaa0
 *   0x140d7f64c sub_1402ec510
 *   0x140d7f673 sub_140396550
 *   0x140d7f69c sub_14038f780
 *   0x140d7f6ab __security_check_cookie
 * structure: 23 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e29d60 u"Friend (%s) with no EOS name set does not have any linked ex..."
 *   0x141e29e20 u"Friend (%s) with no EOS name set has multiple linked externa..."
 *   0x141e29eb0 u"Failed to copy external user info for friend (%s) with error..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250fa20 g_14250fa20 read|arg 8
 *   0x14250fa58 g_14250fa58 addr
 *   0x14250fa60 g_14250fa60 read 8
 *   0x14250fa68 g_14250fa68 read 8
 * interface:
 *   signature: i64@rax sub_140d7f320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d7f320_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_2) == 32, "");

struct s_140d7f320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_0) == 120, "");

struct s_140d7f320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_32) == 201, "");

struct s_140d7f320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_33) == 264, "");

struct s_140d7f320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_34) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7f320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_35) == 24, "");

struct s_140d7f320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_36) == 264, "");

struct s_140d7f320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_37) == 24, "");

struct s_140d7f320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_38) == 264, "");

struct s_140d7f320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_39) == 8, "");

struct s_140d7f320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7f320_40) == 264, "");

// 0x140d7f320 sub_140d7f320 (932 bytes)
// likely: the result (heuristic)
uint64_t sub_140d7f320(struct s_140d7f320_0 *a1, void *a2, struct s_140d7f320_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_140d7f320_32 *v1;
    void *v2, *v3, *v10, *v17, *v18, *v19;
    uint32_t v4, v9, v12, v14;
    uint64_t v5, v7, v8, v13, v16;
    int32_t v6, v11;
    struct s_140d7f320_40 *v15;
    struct s_140d7f320_39 *v20;
    uint64_t local_5e8;
    uint64_t local_5e0;
    uint64_t local_5d8;
    uint64_t local_5d0;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint64_t local_5b8;
    uint64_t local_5b0;
    uint8_t local_5a8[256];
    uint64_t local_4a8;
    uint8_t local_498[256];
    uint64_t local_398;
    uint8_t local_388[256];
    uint64_t local_288;
    uint8_t local_278[256];
    uint64_t local_178;
    uint8_t local_168[256];
    uint64_t local_68;

    v1 = (struct s_140d7f320_32 *)a6;
    v2 = (void *)a3->f0x18_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else if ((int32_t)strlen(v2) /* likely */ > 0) {
        v3 = (void *)1;
    } else {
        v3 = NULL;
    }
    if (a5 != 0) {
        if ((uint32_t)(uint64_t)v3 == 0) {
            local_5c0 = 1;
            local_5b8 = a4;
            local_5b0 = a3->f0x8_64;
            v4 = (uint32_t)EOS_UserInfo_GetExternalUserInfoCount(a1->f0x70_64, &local_5c0) /* likely */;
            if (v4 == 0) {
                v5 = a3->f0x8_64;
                v6 = *(uint64_u *)&g_14250fa68;
                if (v6 == 0) {
                    v7 = 0;
                    v3 = (void *)sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"Friend (%s) with no EOS name set does not have any linked external accounts to pull from.", v7 == 0 ? 0 : v7 + 8) /* likely */;
                    return (uint64_t)v3;
                }
                v8 = *(uint64_u *)&g_14250fa60;
                v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)&g_14250fa58 : 0) | v8) + ((((int64_t)v6 - 1) & (int32_t)v5) << 2));
                v10 = *(ptr_u *)&g_14250fa20;
                v11 = v9;
                while (v11 != -1) {
                    v7 = ((int64_t)v11 << 5) + (uint64_t)v10;
                    if (*(uint64_u *)v7 == v5) {
                        v3 = (void *)sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"Friend (%s) with no EOS name set does not have any linked external accounts to pull from.", v7 == 0 ? 0 : v7 + 8) /* likely */;
                        return (uint64_t)v3;
                    }
                    v12 = *(uint32_u *)(v7 + 24);
                    v11 = v12;
                }
                v7 = 0;
                v3 = (void *)sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"Friend (%s) with no EOS name set does not have any linked external accounts to pull from.", v7 == 0 ? 0 : v7 + 8) /* likely */;
                return (uint64_t)v3;
            }
            if (v4 >= 2) {
                v13 = sub_1402ec510(&g_14250fa20, a3->f0x8_64);
                sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"Friend (%s) with no EOS name set has multiple linked external accounts.", v13) /* likely */;
            }
            local_5e0 = 1;
            local_5c8 = 0;
            local_5d8 = a4;
            local_5d0 = a3->f0x8_64;
            local_5e8 = 0;
            v14 = (uint32_t)EOS_UserInfo_CopyExternalUserInfoByIndex(a1->f0x70_64, &local_5e0, &local_5e8) /* likely */;
            if (v14 != 0) {
                v15 = (struct s_140d7f320_40 *)sub_14038eaa0(local_168, EOS_EResult_ToString(v14) /* likely */);
                v16 = sub_1402ec510(&g_14250fa20, a3->f0x8_64);
                sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"Failed to copy external user info for friend (%s) with error (%s) resulting in an empty display name.", v16, v15->f0x100_64) /* likely */;
                v3 = (void *)local_68;
                if (v3 == NULL) {
                    return (uint64_t)v3;
                }
                *(uint16_u *)v3 = 0;
                v17 = (void *)local_68;
                v3 = (void *)local_168;
                goto L_b34;
            }
            sub_1402e3790(a2 + 72, *(uint64_u *)(sub_14038eaa0(local_388, *(uint64_u *)(local_5e8 + 16)) + 256));
            v18 = (void *)local_288;
            if (v18 != NULL) {
                *(uint16_u *)v18 = 0;
                if (local_288 != (uint64_t)local_388) {
                    sub_14038f780();
                }
            }
            if (v1 == NULL) {
                v3 = (void *)EOS_UserInfo_ExternalUserInfo_Release(local_5e8) /* likely */;
                return (uint64_t)v3;
            }
            sub_1402e3790((void *)v1 + 208, *(uint64_u *)(sub_14038eaa0(local_278, *(uint64_u *)(local_5e8 + 16)) + 256));
            v19 = (void *)local_178;
            if (v19 != NULL) {
                *(uint16_u *)v19 = 0;
                if (local_178 != (uint64_t)local_278) {
                    sub_14038f780();
                }
            }
            v20 = (struct s_140d7f320_39 *)local_5e8;
            v1->f0xc8_8 = (uint8_t)sub_140d69fc0(v20->f0x4_32);
            v3 = (void *)EOS_UserInfo_ExternalUserInfo_Release(v20) /* likely */;
            return (uint64_t)v3;
        }
    } else if ((uint32_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    sub_1402e3790(a2 + 72, *(uint64_u *)(sub_14038eaa0(local_5a8, v2) + 256));
    v3 = (void *)local_4a8;
    if (v3 != NULL) {
        *(uint16_u *)v3 = 0;
        if (local_4a8 == (uint64_t)local_5a8) {
            v3 = (void *)local_5a8;
        } else {
            v3 = (void *)sub_14038f780();
        }
    }
    if (v1 == NULL) {
        return (uint64_t)v3;
    }
    sub_1402e3790((void *)v1 + 208, *(uint64_u *)(sub_14038eaa0(local_498, a3->f0x18_64) + 256));
    v3 = (void *)local_398;
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    *(uint16_u *)v3 = 0;
    v17 = (void *)local_398;
    v3 = (void *)local_498;
L_b34:
    if (v17 == v3) {
        return (uint64_t)v3;
    }
    v3 = (void *)sub_14038f780();
    return (uint64_t)v3;
}
