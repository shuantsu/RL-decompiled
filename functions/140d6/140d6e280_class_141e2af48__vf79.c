/* class_141e2af48::vf79 @ 0x140d6e280
 * name: class_141e2af48::vf79 (vtable); C name class_141e2af48__vf79
 * 1301 bytes, 69 blocks, 349 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6e32e sub_140396550
 *   0x140d6e341 sub_140324820
 *   0x140d6e353 __security_check_cookie
 *   0x140d6e3ee sub_140396550
 *   0x140d6e430 sub_140396550
 *   0x140d6e449 sub_140d6cff0
 *   0x140d6e456 sub_140d6eb60
 *   0x140d6e469 sub_1404695c0
 *   0x140d6e480 sub_140324820
 *   0x140d6e499 sub_140312940
 *   0x140d6e4da _wcsicmp (import)
 *   0x140d6e50d sub_140324820
 *   0x140d6e529 sub_140b60790
 *   0x140d6e535 sub_140b63a50
 *   0x140d6e543 sub_1403378d0
 *   0x140d6e553 sub_140307670
 *   0x140d6e580 sub_140396550
 *   0x140d6e58e sub_140324820
 *   0x140d6e5dd sub_140324c10
 *   0x140d6e5fe memcpy (import)
 *   0x140d6e615 sub_1404695c0
 *   0x140d6e623 sub_140324820
 *   0x140d6e64b sub_140d6cff0
 *   0x140d6e663 sub_140334f40
 *   0x140d6e692 sub_140d69ff0
 *   0x140d6e6b5 EOS_UserInfo_CopyExternalUserInfoByAccountType (import)
 *   0x140d6e6d2 sub_140396550
 *   0x140d6e6e0 sub_140324820
 *   0x140d6e6f7 sub_140324820
 *   0x140d6e725 sub_140396550
 *   0x140d6e72e EOS_UserInfo_ExternalUserInfo_Release (import)
 *   0x140d6e73d sub_140324820
 *   0x140d6e74c sub_140d704b0
 *   0x140d6e760 EOS_UserInfo_ExternalUserInfo_Release (import)
 *   0x140d6e76f sub_140324820
 *   0x140d6e782 sub_140324820
 * structure: 36 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e28910 u"Can't GetActivePlatformId() before logging in for user (%d)"
 *   0x141e28990 u"Can't GetActivePlatformId() before populating the friends li..."
 *   0x141e28a30 u"Cant GetActivePlatformId() on EOS platform with a non-EOS us..."
 *   0x141e28ab0 "OnlinePlatform"
 *   0x141e28ac0 u"GetActivePlatformId() could not parse platform from %s"
 *   0x141e28b30 u"GetActivePlatformId() was unable to copy user info by accoun..."
 *   0x141e28bc0 u"GetActivePlatformId() got a null account id for the users ac..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1425097a0 g_1425097a0 read|write 8
 *   0x14250f380 g_14250f380 read|arg 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 *   0x14250fa80 g_14250fa80 read|arg 8
 *   0x14250fab8 g_14250fab8 addr|arg
 *   0x14250fac0 g_14250fac0 read 8
 *   0x14250fac8 g_14250fac8 read 8
 *   0x14250fb40 g_14250fb40 read|arg 8
 * class: class_141e2af48 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141e2af48 vtable_141e2af48 [code]
 * interface:
 *   signature: i32@rax class_141e2af48__vf79(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404695c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6e280_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e280_2) == 64, "");

struct class_141e2af48; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6e280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140d6e280_33 * */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e280_32) == 112, "");

struct s_140d6e280_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e280_33) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d6e280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140d6e280_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e280_34) == 144, "");

struct s_140d6e280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e280_35) == 120, "");

struct s_140d6e280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e280_36) == 16, "");

struct s_140d6e280_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6e280_37) == 65, "");

// 0x140d6e280 class_141e2af48__vf79 (1301 bytes)
// likely: the result (heuristic)
int32_t class_141e2af48__vf79(struct class_141e2af48 *this, uint8_t a2, struct s_140d6e280_2 *a3, struct s_1404695c0_0 *a4)
{
    int64_t v1;
    int32_t v2, v6, v9, v13, v25, v30;
    uint64_t v3, v10, v18, v19, v20, v21, v23, v24, v26, v27, v29, v31, v32, v34, v36, v37, v38, v41;
    uint32_t v4, v8, v11, v15, v22, v39, v40;
    void *v5, *v7, *v12, *v14, *v33;
    struct s_140d6e280_32 *v16;
    struct s_140d6e280_33 *v17;
    struct s_1403378d0_0 *v28;
    struct s_140d6e280_37 *v35;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;

    local_88 = (uint64_t)a4;
    local_80 = (uint64_t)this;
    local_58 = (uint64_t)a3;
    v1 = a2;
    v2 = *(uint64_u *)&g_14250f3c8;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14250f3c0;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
        v5 = *(ptr_u *)&g_14250f380;
        v6 = v4;
        while (v6 != -1) {
            v7 = v5 + (int64_t)v6 * 24;
            v8 = a2;
            if (*(uint32_u *)v7 != v8) goto continue_140d6e310;
            if ((v7 == NULL ? 0 : (uint64_t)v7 + 8) == 0) break;
            v9 = *(uint64_u *)&g_14250fac8;
            if (v9 != 0) {
                v10 = *(uint64_u *)&g_14250fac0;
                v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)&g_14250fab8 : 0) | v10) + ((((int64_t)v9 - 1) & v1) << 2));
                v12 = *(ptr_u *)&g_14250fa80;
                v13 = v11;
                while (v13 != -1) {
                    v14 = v12 + (int64_t)v13 * 24;
                    if (*(uint32_u *)v14 != v8) goto continue_140d6e3d0;
                    if ((v14 == NULL ? 0 : (uint64_t)v14 + 8) == 0) break;
                    v15 = a3->f0x38_32;
                    if ((v15 == 0 ? 0 : v15 - 1) == 0) {
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 223, u"Cant GetActivePlatformId() on EOS platform with a non-EOS user.", &g_14250fab8) /* likely */;
                        a3->f0x38_64 = 0;
                        goto L_b6;
                    }
                    v16 = (struct s_140d6e280_32 *)sub_140d6eb60(sub_140d6cff0(&g_14250fa80, a2) + 8, (void *)a3 + 48);
                    if (v16 != NULL) {
                        sub_140312940(&local_98, "OnlinePlatform");
                        v17 = (struct s_140d6e280_33 *)v16->f0x58_64;
                        v18 = ((int64_t)(int32_t)v16->f0x60_32 << 4) + (uint64_t)v17;
                        if ((uint64_t)v17 >= v18) {
                            local_a8 = 0;
                        } else {
                            do {
                                v19 = *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0;
                                if (v17->f0x8_32 == 0) {
                                    v20 = (uint64_t)&g_141a682c0;
                                } else {
                                    v20 = v17->f0x0_64;
                                }
                                if ((uint32_t)_wcsicmp(v20, v19) /* likely */ != 0) goto continue_140d6e4e8;
                                v21 = (uint64_t)v17 - v16->f0x58_64;
                                local_a8 = 0;
                                if ((uint32_t)(v21 >> 4) == -1) {
                                    *(uint64_u *)local_a0 = 0;
                                    v22 = 0;
                                    v23 = 0;
                                    goto L_b32;
                                }
                                v24 = v16->f0x68_64 + ((int64_t)(int32_t)(uint32_t)(v21 >> 4) << 4);
                                v25 = *(uint32_u *)(v24 + 8);
                                *(uint32_u *)local_a0 = v25;
                                *(uint32_u *)&local_a0[4] = v25;
                                if (v25 < 1) {
                                    v26 = 0;
                                    v23 = 0;
                                } else {
                                    v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                                    local_a8 = v26;
                                    v23 = v26;
                                }
                                if (v25 == 0) {
                                    v22 = v25;
                                    goto L_b32;
                                }
                                memcpy(v26, *(uint64_u *)v24, (int64_t)v25 << 1) /* likely */;
                                v22 = v25;
                                goto L_b32;
                            continue_140d6e4e8:
                                v17 = (void *)v17 + 16;
                            } while ((uint64_t)v17 < v18);
                            local_a8 = 0;
                        }
                        *(uint64_u *)local_a0 = 0;
                        v22 = 0;
                        v23 = 0;
                    L_b32:
                        *(uint64_u *)local_90 = 0;
                        v27 = local_98;
                        if (v27 != 0) {
                            sub_140324820(v27) /* likely */;
                            local_98 = 0;
                        }
                        v28 = *(ptr_u *)&g_1425097a0;
                        if (v28 == NULL) {
                            *(uint64_u *)&g_1425097a0 = sub_140b60790(u"Engine");
                            sub_140b63a50();
                            v28 = *(ptr_u *)&g_1425097a0;
                        }
                        v29 = sub_140307670(sub_1403378d0(v28, 0) + 632, &local_a8);
                        if ((uint32_t)v29 != -1) {
                            if ((uint32_t)v29 != 11) {
                                local_78 = 1;
                                local_5c = 0;
                                local_70 = sub_140d6cff0(&g_14250f380, a2);
                                sub_140334f40(&g_14250fb40, &local_b8, (void *)a3 + 48);
                                v30 = local_b8;
                                if (v30 == -1) {
                                    v31 = 0;
                                } else {
                                    v32 = ((int64_t)v30 << 5) + *(uint64_u *)&g_14250fb40;
                                    if (v32 == 0) {
                                        v31 = 0;
                                    } else {
                                        v31 = *(uint64_u *)(v32 + 16);
                                    }
                                }
                                local_68 = v31;
                                local_60 = (uint32_t)sub_140d69ff0((uint8_t)v29);
                                local_b0 = 0;
                                if ((uint32_t)EOS_UserInfo_CopyExternalUserInfoByAccountType(*(uint64_u *)(*(uint64_u *)(local_80 + 136) + 112), &local_78, &local_b0) /* likely */ != 0) {
                                    sub_140396550(*(uint64_u *)&g_1423b8e70, 223, u"GetActivePlatformId() was unable to copy user info by account type.") /* likely */;
                                    if (v23 != 0) {
                                        sub_140324820(v23) /* likely */;
                                    }
                                    a3->f0x38_64 = 0;
                                    goto L_b57;
                                }
                                v33 = *(ptr_u *)(local_b0 + 8);
                                if (v33 == NULL) {
                                    sub_140396550(*(uint64_u *)&g_1423b8e70, 223, u"GetActivePlatformId() got a null account id for the users active platform.") /* likely */;
                                    EOS_UserInfo_ExternalUserInfo_Release(local_b0) /* likely */;
                                    if (v23 != 0) {
                                        sub_140324820(v23) /* likely */;
                                    }
                                    a3->f0x38_64 = 0;
                                    goto L_b57;
                                }
                                v34 = sub_140d704b0(v33, (uint32_t)v29);
                                v35 = (struct s_140d6e280_37 *)local_88;
                                v35->f0x0_64 = v34;
                                v35->f0x40_8 = v29;
                                EOS_UserInfo_ExternalUserInfo_Release(local_b0) /* likely */;
                                if (v23 != 0) {
                                    sub_140324820(v23) /* likely */;
                                }
                                a3->f0x38_64 = 0;
                            } else {
                                sub_1404695c0(local_88, a3);
                                if (v23 != 0) {
                                    sub_140324820(v23) /* likely */;
                                }
                                a3->f0x38_64 = 0;
                            }
                            v36 = a3->f0x30_64;
                            if (v36 == 0) {
                                return 1;
                            }
                            sub_140324820(v36) /* likely */;
                            a3->f0x30_64 = 0;
                            return 1;
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 223, u"GetActivePlatformId() could not parse platform from %s", v22 != 0 ? v23 : (uint64_t)&g_141a682c0) /* likely */;
                        if (v23 == 0) {
                            a3->f0x38_64 = 0;
                        } else {
                            sub_140324820(v23) /* likely */;
                            a3->f0x38_64 = 0;
                        }
                    L_b57:
                        v37 = a3->f0x30_64;
                        if (v37 == 0) {
                            return 0;
                        }
                        sub_140324820(v37) /* likely */;
                        a3->f0x30_64 = 0;
                        return 0;
                    }
                    sub_1404695c0(a4, a3);
                    a3->f0x38_64 = 0;
                    v38 = a3->f0x30_64;
                    if (v38 != 0) {
                        sub_140324820(v38) /* likely */;
                        a3->f0x30_64 = 0;
                    }
                    return 1;
                continue_140d6e3d0:
                    v39 = *(uint32_u *)(v14 + 16);
                    v13 = v39;
                }
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 223, u"Can't GetActivePlatformId() before populating the friends list for user (%d)", v1) /* likely */;
            a3->f0x38_64 = 0;
            goto L_b6;
        continue_140d6e310:
            v40 = *(uint32_u *)(v7 + 16);
            v6 = v40;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 223, u"Can't GetActivePlatformId() before logging in for user (%d)", v1) /* likely */;
    a3->f0x38_64 = 0;
L_b6:
    v41 = a3->f0x30_64;
    if (v41 == 0) {
        return 0;
    }
    sub_140324820(v41) /* likely */;
    a3->f0x30_64 = 0;
    return 0;
}
