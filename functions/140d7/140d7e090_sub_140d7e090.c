/* sub_140d7e090 @ 0x140d7e090
 * 3384 bytes, 183 blocks, 871 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7e0ad __chkstk
 *   0x140d7e15d sub_140396550
 *   0x140d7e16c __security_check_cookie
 *   0x140d7e229 sub_140324c10
 *   0x140d7e256 memcpy (import)
 *   0x140d7e2ba sub_140324c10
 *   0x140d7e2f0 memcpy (import)
 *   0x140d7e36b EOS_Presence_CreatePresenceModification (import)
 *   0x140d7e38e sub_140396550
 *   0x140d7e3b5 EOS_PresenceModification_SetStatus (import)
 *   0x140d7e3c1 EOS_EResult_ToString (import)
 *   0x140d7e3d1 sub_14038eaa0
 *   0x140d7e3f1 sub_140396550
 *   0x140d7e419 sub_14038f780
 *   0x140d7e44b sub_14038e7a0
 *   0x140d7e465 sub_140324e50
 *   0x140d7e48d sub_14038f780
 *   0x140d7e49e EOS_PresenceModification_SetRawRichText (import)
 *   0x140d7e4b5 EOS_EResult_ToString (import)
 *   0x140d7e4c6 lstrlenA (import)
 *   0x140d7e4f6 sub_14038f5c0
 *   0x140d7e511 MultiByteToWideChar (import)
 *   0x140d7e548 sub_140396550
 *   0x140d7e570 sub_14038f780
 *   0x140d7e5c3 sub_140398300
 *   0x140d7e5e2 sub_140b67170
 *   0x140d7e612 lstrlenW (import)
 *   0x140d7e62f sub_14038f5c0
 *   0x140d7e75f sub_140324e50
 *   0x140d7e784 sub_14038f780
 *   0x140d7e7b3 lstrlenW (import)
 *   0x140d7e7d3 sub_14038f5c0
 *   0x140d7e8fc sub_140324e50
 *   0x140d7e924 sub_14038f780
 *   0x140d7e95b sub_1402d7bd0
 *   0x140d7e97f sub_140324c10
 *   0x140d7e9b8 sub_140324820
 *   0x140d7e9d5 sub_140324820
 *   0x140d7ea4d sub_1402d7bd0
 *   0x140d7ea71 sub_140324c10
 *   0x140d7eaa7 sub_1406e4490
 *   0x140d7eab4 sub_140b5fa20
 *   0x140d7ead6 sub_14038e7a0
 *   0x140d7eaf0 sub_140324e50
 *   0x140d7eb18 sub_14038f780
 *   0x140d7eb2f sub_140324820
 *   0x140d7eb57 sub_1402d7bd0
 *   0x140d7eb78 sub_140324c10
 *   0x140d7ebc5 EOS_PresenceModification_SetData (import)
 *   0x140d7ebd5 EOS_EResult_ToString (import)
 *   0x140d7ebe6 lstrlenA (import)
 *   0x140d7ec1e sub_14038f5c0
 *   0x140d7ec3a MultiByteToWideChar (import)
 *   0x140d7ec72 sub_140396550
 *   0x140d7ec9a sub_14038f780
 *   0x140d7ed1d sub_14038f5c0
 *   0x140d7ed63 sub_140d87340
 *   0x140d7ed7e (indirect)
 *   0x140d7ed93 EOS_Presence_SetPresence (import)
 *   0x140d7ed9e EOS_PresenceModification_Release (import)
 *   0x140d7edad sub_140324820
 *   0x140d7edbd sub_140324820
 * structure: 98 ifs, 0 switches, 7 loops, 11 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e24b60 u"Can't SetOnlineStatus() for user (%d) since they are not log..."
 *   0x141e24bf0 u"Failed to create a modification handle for setting presence"
 *   0x141e24c70 u"EOS_PresenceModification_SetStatus() failed with result code..."
 *   0x141e24d00 u"EOS_PresenceModification_SetRawRichText() failed with result..."
 *   0x141e24d90 u"%d"
 *   0x141e24d98 "bIsJoinable"
 *   0x141e24da8 "OnlinePlatform"
 *   0x141e24dc0 u"EOS_PresenceModification_SetData() failed with result code (..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e208e8 g_141e208e8 addr
 *   0x141e20968 g_141e20968 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dbf8 g_141e2dbf8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: void sub_140d7e090(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d7e090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[256];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e090_0) == 412, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7e090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e090_32) == 264, "");

struct s_140d7e090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e090_33) == 136, "");

struct s_140d7e090_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e090_34) == 12, "");

struct s_140d7e090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64; /* struct s_140d7e090_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e090_35) == 168, "");

struct s_140d7e090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e090_36) == 112, "");

struct s_140b5fa20_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7e090_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e090_37) == 12, "");

struct s_140d7e090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7e090_38) == 136, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x140d7e090 sub_140d7e090 (3384 bytes)
// likely: that there is no result (heuristic)
void sub_140d7e090(struct s_140d7e090_0 *a1, uint8_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v5, v9, v28, v32, v34, v38, v41, v42, v46, v54, v56, v66, v67, v82, v92, v95, v96, v101,
        v106;
    uint64_t v2, v3, v4, v11, v22, v26, v27, v31, v33, v39, v40, v49, v50, v51, v52, v53, v55, v58, v61,
        v64, v65, v69, v72, v76, v78, v79, v83, v88, v90, v93, v94, v99, v105, v109;
    void *v6, *v8, *v12, *v13, *v14, *v17, *v18, *v19, *v21, *v25, *v30, *v36, *v37, *v43, *v47, *v62,
        *v63, *v73, *v77, *v84, *v86, *v87, *v91, *v97, *v102, *v104, *v108;
    int32_t v7, v10, v15, v20, v23, v29, v48, v57, v68, v74, v75, v80, v89, v98, v100, v103;
    int64_t v16, v45;
    bool v24;
    struct s_140d7e090_32 *v35;
    struct s_140d7e090_34 *v44;
    uint16_t v59, v70;
    uint8_t v60, v71;
    struct s_140d7e090_35 *v81;
    struct s_140d7e090_37 *v85;
    struct class_141e2a168 *v107;
    uint8_t local_30a8[8];
    uint8_t local_30a0[8];
    uint64_t local_3098;
    uint32_t local_3090;
    uint32_t local_308c;
    uint64_t local_3088;
    uint32_t local_3080;
    uint32_t local_307c;
    uint64_t local_3078;
    uint32_t local_3070;
    uint32_t local_306c;
    uint8_t local_3068[16];
    uint64_t local_3058;
    uint32_t local_3050;
    uint32_t local_304c;
    uint64_t local_3048;
    uint64_t local_3040;
    uint64_t local_3038;
    uint64_t local_3030;
    uint64_t local_3028;
    uint8_t local_3020[16];
    uint64_t local_3010;
    uint64_t local_3008;
    uint64_t local_3000;
    uint64_t local_2ff8;
    uint64_t local_2fe8;
    uint64_t local_2fb0;
    uint8_t local_2fa8[128];
    uint64_t local_2f28;
    uint8_t local_2f18[128];
    uint64_t local_2e98;
    uint8_t local_2e88[128];
    uint64_t local_2e08;
    uint8_t local_2df8[128];
    uint64_t local_2d78;
    uint8_t local_2d68[256];
    uint64_t local_2c68;
    uint8_t local_2c58[256];
    uint64_t local_2b58;
    uint64_t local_2b48;
    uint64_t local_2b40;
    uint8_t local_2b38[256];
    uint8_t local_2a38[256];
    uint64_t local_2938;
    uint8_t local_2928[10208];
    uint8_t local_148[256];

    __chkstk();
    local_3038 = (uint64_t)a1;
    local_3040 = a5;
    v1 = a2;
    v2 = a2;
    local_308c = v1;
    v3 = *(uint64_u *)&g_14250f3c8;
    if ((uint32_t)v3 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't SetOnlineStatus() for user (%d) since they are not logged in", v2) /* likely */;
        return;
    }
    v4 = *(uint64_u *)&g_14250f3c0;
    v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v4) + ((((int64_t)(int32_t)v3 - 1) & v2) << 2));
    if (v5 == -1) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't SetOnlineStatus() for user (%d) since they are not logged in", v2) /* likely */;
        return;
    }
    v6 = *(ptr_u *)&g_14250f380;
    v7 = v5;
    for (;;) {
        v8 = v6 + (int64_t)v7 * 24;
        if (*(uint32_u *)v8 == v1) break;
        v9 = *(uint32_u *)(v8 + 16);
        if (v9 == -1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't SetOnlineStatus() for user (%d) since they are not logged in", v2) /* likely */;
            return;
        }
        v7 = v9;
    }
    if ((v8 == NULL ? 0 : (uint64_t)v8 + 8) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't SetOnlineStatus() for user (%d) since they are not logged in", v2) /* likely */;
        return;
    }
    local_3078 = 0;
    local_3070 = 0;
    local_306c = 0;
    v10 = a1->f0x188_32;
    if (v10 < 1) {
        v11 = 0;
        v12 = NULL;
    } else {
        v13 = (void *)a1->f0x180_64;
        v14 = v13;
        v15 = 0;
        v16 = 0;
        for (;;) {
            if (*(uint32_u *)v14 != a3) goto continue_140d7e1e5;
            v17 = v13 + (int64_t)v15 * 24;
            v18 = v17 + 8;
            if ((void *)&local_3078 == v18) {
                v11 = 0;
                v12 = NULL;
                break;
            }
            v19 = v17 + 16;
            v20 = *(uint32_u *)v19;
            local_306c = v20;
            local_3070 = v20;
            if (v20 < 1) {
                if (v20 == 0) {
                    v11 = v20;
                    v12 = NULL;
                    break;
                }
                v21 = NULL;
                v12 = NULL;
            } else {
                v21 = (void *)sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                local_3078 = (uint64_t)v21;
                v12 = v21;
            }
            if (*(uint32_u *)v19 == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = *(uint64_u *)v18;
            }
            memcpy(v21, v22, (int64_t)v20 << 1) /* likely */;
            v11 = v20;
            v3 = *(uint64_u *)&g_14250f3c8;
            v6 = *(ptr_u *)&g_14250f380;
            break;
        continue_140d7e1e5:
            v16 = v16 + 1;
            if (v16 >= v10) {
                v11 = 0;
                v12 = NULL;
                break;
            }
            v14 = v14 + 24;
            v15 = v15 + 1;
        }
    }
    if (((uint32_t)v11 == 0 ? 0 : (uint32_t)(v11 - 1)) == 0) {
        if ((void *)&local_3078 != &a1->f0x190_64) {
            v23 = a1->f0x198_32;
            local_306c = v23;
            local_3070 = v23;
            if (v12 == NULL) {
                if (v23 < 1) {
                    v24 = v23 == 0;
                    v25 = NULL;
                    goto L_b27;
                }
            }
            v25 = (void *)sub_140324c10(v12, (uint32_t)(v23 << 1), 8) /* likely */;
            local_3078 = (uint64_t)v25;
            v24 = v23 == 0;
            v3 = *(uint64_u *)&g_14250f3c8;
            v6 = *(ptr_u *)&g_14250f380;
            v12 = v25;
        L_b27:
            if (v24) {
                v11 = v23;
            } else {
                if (a1->f0x198_32 == 0) {
                    v26 = (uint64_t)&g_141a682c0;
                } else {
                    v26 = a1->f0x190_64;
                }
                memcpy(v25, v26, (int64_t)v23 << 1, v3) /* likely */;
                v3 = *(uint64_u *)&g_14250f3c8;
                v6 = *(ptr_u *)&g_14250f380;
                v11 = v23;
            }
        }
    }
    local_3098 = 0;
    local_3030 = 1;
    if ((uint32_t)v3 != 0) {
        v27 = *(uint64_u *)&g_14250f3c0;
        v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v27) + ((((int64_t)(int32_t)v3 - 1) & v2) << 2));
        v29 = v28;
        while (v29 != -1) {
            v30 = v6 + (int64_t)v29 * 24;
            if (*(uint32_u *)v30 != v1) goto continue_140d7e34f;
            if (v30 == NULL) break;
            v31 = *(uint64_u *)(v30 + 8);
            goto L_b39;
        continue_140d7e34f:
            v32 = *(uint32_u *)(v30 + 16);
            v29 = v32;
        }
    }
    v31 = 0;
L_b39:
    local_3028 = v31;
    EOS_Presence_CreatePresenceModification(a1->f0x78_64, &local_3030, &local_3098, v3) /* likely */;
    v33 = local_3098;
    if (v33 != 0) {
        local_3050 = 1;
        local_304c = 1;
        v34 = (uint32_t)EOS_PresenceModification_SetStatus(v33, &local_3050) /* likely */;
        if (v34 != 0) {
            v35 = (struct s_140d7e090_32 *)sub_14038eaa0(local_2a38, EOS_EResult_ToString(v34) /* likely */);
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"EOS_PresenceModification_SetStatus() failed with result code (%s)", v35->f0x100_64) /* likely */;
            v36 = (void *)local_2938;
            if (v36 != NULL) {
                *(uint16_u *)v36 = 0;
                if (local_2938 != (uint64_t)local_2a38) {
                    sub_14038f780();
                }
            }
        }
        local_2b48 = 1;
        local_2b40 = (uint64_t)local_2b38;
        sub_140324e50(local_2b38, *(uint64_u *)(sub_14038e7a0(local_2e88, (uint32_t)v11 != 0 ? (uint64_t)v12 : (uint64_t)&g_141a682c0) + 128), 255) /* likely */;
        v37 = (void *)local_2e08;
        if (v37 != NULL) {
            *(uint8_t *)v37 = 0;
            if (local_2e08 != (uint64_t)local_2e88) {
                sub_14038f780();
            }
        }
        v38 = (uint32_t)EOS_PresenceModification_SetRawRichText(local_3098, &local_2b48) /* likely */;
        if (v38 != 0) {
            v39 = EOS_EResult_ToString(v38) /* likely */;
            if (v39 == 0) {
                local_2c68 = 0;
                v40 = 0;
            } else {
                v41 = (uint32_t)lstrlenA(v39) /* likely */;
                v42 = v41 + 1;
                if (v42 < 129) {
                    v40 = (uint64_t)local_2d68;
                } else {
                    v40 = sub_14038f5c0(mulhi_u64((uint64_t)v42 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v42 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v39, v41, v40, v42) /* likely */;
                *(uint16_u *)(v40 + ((uint64_t)v41 << 1)) = 0;
                local_2c68 = v40;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"EOS_PresenceModification_SetRawRichText() failed with result code (%s)", v40) /* likely */;
            v43 = (void *)local_2c68;
            if (v43 != NULL) {
                *(uint16_u *)v43 = 0;
                if (local_2c68 != (uint64_t)local_2d68) {
                    sub_14038f780();
                }
            }
        }
        local_3088 = 0;
        local_3090 = 0;
        local_3080 = 0;
        local_307c = 0;
        v44 = (struct s_140d7e090_34 *)local_3040;
        if ((int32_t)v44->f0x8_32 < 1) {
            v45 = 0;
            v46 = 0;
            v47 = NULL;
        } else {
            local_3048 = 0;
            v48 = 0;
            v49 = 0;
            v46 = 0;
            v47 = NULL;
            v45 = 0;
            for (;;) {
                if (v48 > 31) break;
                sub_140398300(local_30a8, u"%d", *(uint32_u *)(v44->f0x0_64 + v49)) /* likely */;
                v50 = v48;
                sub_140b67170((v50 << 5) + (v44->f0x0_64 + 8), local_3068);
                if (*(uint32_u *)local_30a0 == 0) {
                    v51 = (uint64_t)&g_141a682c0;
                } else {
                    v51 = *(uint64_u *)local_30a8;
                    if (v51 == 0) {
                        local_2f28 = v51;
                        v52 = v51;
                        goto L_b93;
                    }
                }
                v53 = lstrlenW(v51) /* likely */;
                v54 = (v53 << 2) + 4;
                if (v54 < 129) {
                    v55 = (uint64_t)local_2fa8;
                } else {
                    v55 = sub_14038f5c0(v54) /* likely */;
                }
                v56 = v53;
                v57 = v54;
                v58 = v55;
                while (v56 != 0) {
                    v59 = *(uint16_u *)v51;
                    if (v59 == 0) break;
                    if (v57 == 0) goto continue_b91;
                    if ((uint32_t)v59 - 0xfffe >= 2) {
                        if (v59 > 0xdbff) {
                            if (v59 == 0xdc00 || v59 == 0xdf80 || v59 == 0xdfff) goto L_140d7e722;
                        } else {
                            if (v59 == 0xdbff || v59 == 0xd800 || v59 == 0xdb7f || v59 == 0xdb80) goto L_140d7e722;
                            if (v59 < 128) {
                                v60 = v59;
                                goto L_b90;
                            }
                            if (v59 <= 2047) {
                                if (v57 > 1) {
                                    *(uint8_t *)v58 = (uint8_t)(v59 >> 6) | 0xc0;
                                    *(uint8_t *)(v58 + 1) = ((uint8_t)v59 & 0x3f) | 0x80;
                                    v57 = v57 - 2;
                                    v58 = v58 + 2;
                                    goto continue_b91;
                                }
                                v57 = 0;
                                goto continue_b91;
                            }
                        }
                        if (v57 > 2) {
                            *(uint8_t *)v58 = (uint8_t)((uint32_t)v59 >> 12) | 0xe0;
                            *(uint8_t *)(v58 + 1) = ((uint8_t)(v59 >> 6) & 0x3f) | 0x80;
                            *(uint8_t *)(v58 + 2) = ((uint8_t)v59 & 0x3f) | 0x80;
                            v57 = v57 - 3;
                            v58 = v58 + 3;
                            goto continue_b91;
                        }
                        v57 = 0;
                        goto continue_b91;
                    }
                L_140d7e722:
                    v60 = 63;
                L_b90:
                    *(uint8_t *)v58 = v60;
                    v57 = v57 - 1;
                    v58 = v58 + 1;
                continue_b91:
                    v56 = v56 - 1;
                    v51 = v51 + 2;
                }
                *(uint8_t *)v58 = 0;
                local_2f28 = v55;
                v51 = v55;
                v52 = 0;
            L_b93:
                v61 = (uint64_t)local_2928 + v50 * 319;
                sub_140324e50(v61, v51, 64) /* likely */;
                v62 = (void *)local_2f28;
                if (v62 != NULL) {
                    *(uint8_t *)v62 = 0;
                    if (local_2f28 != (uint64_t)local_2fa8) {
                        sub_14038f780();
                    }
                }
                if (*(uint32_u *)&local_3068[8] == 0) {
                    v63 = (void *)&g_141a682c0;
                } else {
                    v63 = *(ptr_u *)local_3068;
                    if (v63 == NULL) {
                        local_2e98 = v52;
                        v64 = v52;
                        goto L_b127;
                    }
                }
                v65 = lstrlenW(v63) /* likely */;
                v66 = (v65 << 2) + 4;
                if (v66 < 129) {
                    v52 = (uint64_t)local_2f18;
                } else {
                    v52 = sub_14038f5c0(v66) /* likely */;
                }
                v67 = v65;
                v68 = v66;
                v69 = v52;
                while (v67 != 0) {
                    v70 = *(uint16_u *)v63;
                    if (v70 == 0) break;
                    if (v68 == 0) goto continue_b125;
                    if ((uint32_t)((uint64_t)v70 - 0xfffe) >= 2) {
                        if (v70 > 0xdbff) {
                            if (v70 == 0xdc00 || v70 == 0xdf80 || v70 == 0xdfff) goto L_140d7e8ca;
                        } else {
                            if (v70 == 0xdbff || v70 == 0xd800 || v70 == 0xdb7f || v70 == 0xdb80) goto L_140d7e8ca;
                            if (v70 < 128) {
                                v71 = v70;
                                goto L_b124;
                            }
                            if (v70 <= 2047) {
                                if (v68 > 1) {
                                    *(uint8_t *)v69 = (uint8_t)(v70 >> 6) | 0xc0;
                                    *(uint8_t *)(v69 + 1) = ((uint8_t)v70 & 0x3f) | 0x80;
                                    v68 = v68 - 2;
                                    v69 = v69 + 2;
                                    goto continue_b125;
                                }
                                v68 = 0;
                                goto continue_b125;
                            }
                        }
                        if (v68 > 2) {
                            *(uint8_t *)v69 = (uint8_t)((uint32_t)v70 >> 12) | 0xe0;
                            *(uint8_t *)(v69 + 1) = ((uint8_t)(v70 >> 6) & 0x3f) | 0x80;
                            *(uint8_t *)(v69 + 2) = ((uint8_t)v70 & 0x3f) | 0x80;
                            v68 = v68 - 3;
                            v69 = v69 + 3;
                            goto continue_b125;
                        }
                        v68 = 0;
                        goto continue_b125;
                    }
                L_140d7e8ca:
                    v71 = 63;
                L_b124:
                    *(uint8_t *)v69 = v71;
                    v68 = v68 - 1;
                    v69 = v69 + 1;
                continue_b125:
                    v67 = v67 - 1;
                    v63 = v63 + 2;
                }
                *(uint8_t *)v69 = 0;
                local_2e98 = v52;
                v64 = 0;
            L_b127:
                v72 = v61 + 64;
                sub_140324e50(v72, v52, 255) /* likely */;
                v73 = (void *)local_2e98;
                if (v73 != NULL) {
                    *(uint8_t *)v73 = 0;
                    if (local_2e98 != (uint64_t)local_2f18) {
                        sub_14038f780();
                    }
                }
                *(uint32_u *)local_3020 = 1;
                *(uint64_u *)&local_3020[8] = v61;
                local_3010 = v72;
                v74 = local_3090;
                v75 = v74 + 1;
                local_3090 = v75;
                local_3080 = v75;
                if (v75 > (int32_t)v46) {
                    v76 = sub_1402d7bd0((uint32_t)v75, v46, 24);
                    v46 = v76;
                    local_307c = v76;
                    if (v47 != NULL || (int32_t)v76 >= 1) {
                        v47 = (void *)sub_140324c10(v47, (uint32_t)(v76 * 3) << 3, 8) /* likely */;
                        local_3088 = (uint64_t)v47;
                    }
                }
                v77 = v47 + (int64_t)v74 * 24;
                *(uint128_u *)v77 = *(uint128_u *)local_3020;
                *(uint64_u *)(v77 + 16) = local_3010;
                *(uint64_u *)&local_3068[8] = 0;
                v78 = *(uint64_u *)local_3068;
                if (v78 != 0) {
                    sub_140324820(v78) /* likely */;
                    *(uint64_u *)local_3068 = v64;
                }
                *(uint64_u *)local_30a0 = 0;
                v79 = *(uint64_u *)local_30a8;
                if (v79 != 0) {
                    sub_140324820(v79) /* likely */;
                    *(uint64_u *)local_30a8 = v64;
                }
                v49 = local_3048 + 32;
                local_3048 = v49;
                v80 = v48 + 1;
                v44 = (struct s_140d7e090_34 *)local_3040;
                if (v80 >= (int32_t)v44->f0x8_32) {
                    v45 = (uint32_t)v75;
                    break;
                }
                v48 = v80;
                v45 = (uint32_t)v75;
            }
        }
        *(uint32_u *)local_3068 = 1;
        *(ptr_u *)&local_3068[8] = "bIsJoinable";
        v81 = (struct s_140d7e090_35 *)local_3038;
        local_3058 = *(uint64_u *)(v81->f0xa0_64 + 104) != 0 ? (uint64_t)&g_141e208e8 : (uint64_t)&g_141e20968;
        v82 = v45 + 1;
        local_3080 = v82;
        if ((int32_t)v82 > (int32_t)v46) {
            v83 = sub_1402d7bd0(v82, v46, 24);
            v46 = v83;
            local_307c = v83;
            if (v47 != NULL || (int32_t)v83 >= 1) {
                v47 = (void *)sub_140324c10(v47, (uint32_t)(v83 * 3) << 3, 8) /* likely */;
                local_3088 = (uint64_t)v47;
            }
        }
        v84 = v47 + (int64_t)(int32_t)v45 * 24;
        *(uint128_u *)v84 = *(uint128_u *)local_3068;
        *(uint64_u *)(v84 + 16) = local_3058;
        *(ptr_u *)&local_3068[8] = "OnlinePlatform";
        v85 = (struct s_140d7e090_37 *)sub_140b5fa20(sub_1406e4490(), local_30a8);
        if (v85->f0x8_32 == 0) {
            v86 = (void *)&g_141a682c0;
        } else {
            v86 = (void *)v85->f0x0_64;
        }
        sub_140324e50(local_148, *(uint64_u *)(sub_14038e7a0(local_2df8, v86) + 128), 255) /* likely */;
        v87 = (void *)local_2d78;
        if (v87 != NULL) {
            *(uint8_t *)v87 = 0;
            if (local_2d78 != (uint64_t)local_2df8) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_30a0 = 0;
        v88 = *(uint64_u *)local_30a8;
        if (v88 != 0) {
            sub_140324820(v88) /* likely */;
        }
        local_3058 = (uint64_t)local_148;
        v89 = v82 + 1;
        local_3080 = v89;
        if (v89 > (int32_t)v46) {
            v90 = sub_1402d7bd0((uint32_t)v89, v46, 24);
            local_307c = v90;
            if (v47 != NULL || (int32_t)v90 >= 1) {
                v47 = (void *)sub_140324c10(v47, (uint32_t)(v90 * 3) << 3, 8) /* likely */;
                local_3088 = (uint64_t)v47;
            }
        }
        v91 = v47 + (int64_t)(int32_t)v82 * 24;
        *(uint128_u *)v91 = *(uint128_u *)local_3068;
        *(uint64_u *)(v91 + 16) = local_3058;
        if (v82 != -1) {
            *(uint32_u *)local_30a8 = 1;
            *(uint32_u *)&local_30a8[4] = v89;
            *(ptr_u *)local_30a0 = v47;
            v92 = (uint32_t)EOS_PresenceModification_SetData(local_3098, local_30a8) /* likely */;
            if (v92 != 0) {
                v93 = EOS_EResult_ToString(v92) /* likely */;
                if (v93 == 0) {
                    local_2b58 = 0;
                    v94 = 0;
                } else {
                    v95 = (uint32_t)lstrlenA(v93) /* likely */;
                    v96 = v95 + 1;
                    if (v96 < 129) {
                        v94 = (uint64_t)local_2c58;
                    } else {
                        v94 = sub_14038f5c0(mulhi_u64((uint64_t)v96 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v96 << 2) /* likely */;
                    }
                    MultiByteToWideChar(0, 0, v93, v95, v94, v96) /* likely */;
                    *(uint16_u *)(v94 + ((uint64_t)v95 << 1)) = 0;
                    local_2b58 = v94;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"EOS_PresenceModification_SetData() failed with result code (%s)", v94) /* likely */;
                v97 = (void *)local_2b58;
                if (v97 != NULL) {
                    *(uint16_u *)v97 = 0;
                    if (local_2b58 != (uint64_t)local_2c58) {
                        sub_14038f780();
                    }
                }
            }
        }
        local_3008 = 1;
        v98 = *(uint64_u *)&g_14250f3c8;
        if (v98 != 0) {
            v99 = *(uint64_u *)&g_14250f3c0;
            v100 = local_308c;
            v101 = *(uint32_u *)(((v99 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v99) + ((((int64_t)v98 - 1) & v100) << 2));
            v102 = *(ptr_u *)&g_14250f380;
            v103 = v101;
            while (v103 != -1) {
                v104 = v102 + (int64_t)v103 * 24;
                if (*(uint32_u *)v104 != (uint32_t)v100) goto continue_140d7ed00;
                if (v104 == NULL) break;
                v105 = *(uint64_u *)(v104 + 8);
                goto L_b171;
            continue_140d7ed00:
                v106 = *(uint32_u *)(v104 + 16);
                v103 = v106;
            }
        }
        v105 = 0;
    L_b171:
        local_3000 = v105;
        local_2ff8 = local_3098;
        v107 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v107 != NULL) {
            v107->vt = (void *)&g_141e2a168;
            v107->f0x40_64 = 0;
        }
        local_2fe8 = (uint64_t)&g_141e2dbf8;
        local_2fb0 = (uint64_t)&local_2fe8;
        sub_140d87340(&local_2fe8, (void *)v107 + 8);
        v108 = (void *)local_2fb0;
        if (v108 != NULL) {
            VCALL(v108, 4)(v108, (void *)v108 != &local_2fe8) /* likely */;
        }
        EOS_Presence_SetPresence(v81->f0x78_64, &local_3008, v107, sub_140d68e10) /* likely */;
        EOS_PresenceModification_Release(local_3098) /* likely */;
        if (v47 != NULL) {
            sub_140324820(v47) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create a modification handle for setting presence") /* likely */;
    }
    v109 = local_3078;
    if (v109 != 0) {
        sub_140324820(v109) /* likely */;
    }
    return;
}
