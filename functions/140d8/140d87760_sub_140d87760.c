/* sub_140d87760 @ 0x140d87760
 * 2103 bytes, 77 blocks, 479 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d877e3 sub_1402ef3a0
 *   0x140d87802 sub_14038e7a0
 *   0x140d8781c sub_140324e50
 *   0x140d8783b sub_14038f780
 *   0x140d87860 wcslen (import)
 *   0x140d8788d sub_140324c10
 *   0x140d878aa memcpy (import)
 *   0x140d878e4 sub_140324c10
 *   0x140d87913 sub_14038e7a0
 *   0x140d8792d sub_140324e50
 *   0x140d87952 sub_14038f780
 *   0x140d87974 EOS_Initialize (import)
 *   0x140d87980 EOS_EResult_ToString (import)
 *   0x140d87990 sub_14038eaa0
 *   0x140d879b0 sub_140396550
 *   0x140d879d9 sub_14038f780
 *   0x140d879e7 sub_140324820
 *   0x140d879f7 EOS_GetVersion (import)
 *   0x140d87a07 sub_14038eaa0
 *   0x140d87a27 sub_140396550
 *   0x140d87a50 sub_14038f780
 *   0x140d87a5c EOS_Logging_SetCallback (import)
 *   0x140d87a68 EOS_EResult_ToString (import)
 *   0x140d87a78 sub_14038eaa0
 *   0x140d87a98 sub_140396550
 *   0x140d87ac1 sub_14038f780
 *   0x140d87ad6 sub_14039caf0
 *   0x140d87af0 sub_140397080
 *   0x140d87b21 _wtoi (import)
 *   0x140d87b49 sub_140324c10
 *   0x140d87bc2 sub_140324c10
 *   0x140d87c16 sub_140324c10
 *   0x140d87c70 sub_140324c10
 *   0x140d87cd1 sub_140324c10
 *   0x140d87d1f sub_140324c10
 *   0x140d87d83 sub_140324c10
 *   0x140d87dd1 sub_140324c10
 *   0x140d87e25 sub_140396550
 *   0x140d87e33 sub_140324820
 *   0x140d87e41 EOS_Logging_SetLogLevel (import)
 *   0x140d87e60 sub_140324820
 *   0x140d87e72 sub_140324820
 *   0x140d87e87 sub_140324820
 *   0x140d87e94 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140d87ec0 sub_1402ef3a0
 *   0x140d87ee5 sub_1402ef3a0
 *   0x140d87eeb sub_14039caf0
 *   0x140d87f05 sub_140397080
 *   0x140d87f0a sub_14039caf0
 *   0x140d87f24 sub_140397080
 *   0x140d87f33 sub_140d72ca0
 *   0x140d87f48 sub_140324820
 *   0x140d87f61 sub_140324820
 *   0x140d87f71 __security_check_cookie
 * structure: 36 ifs, 1 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * strings:
 *   0x141e23470 u"GameName"
 *   0x141e23488 u"URL"
 *   0x141e23490 u"1.0"
 *   0x141e234a0 u"FOnlineSubsystemEOS: failed to initialize the EOS SDK with r..."
 *   0x141e23530 u"FOnlineSubsystemEOS: EOS version = %s"
 *   0x141e23580 u"FOnlineSubsystemEOS: failed to init logging with result (%s)"
 *   0x141e23600 u"-EosLogLevel="
 *   0x141e23640 u"Off"
 *   0x141e23648 u"Fatal"
 *   0x141e23658 u"Error"
 *   0x141e23668 u"Warning"
 *   0x141e23678 u"Info"
 *   0x141e23688 u"Verbose"
 *   0x141e23698 u"Very verbose"
 *   0x141e236b8 u"EOS Logging override: '%s'"
 *   0x141e236f0 u"SandboxId"
 *   (5 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5188 GPsyonixBuildID read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x14250f80c g_14250f80c read|write 4
 * interface:
 *   signature: void sub_140d87760()  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140d87760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87760_32) == 136, "");

struct s_140d87760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87760_33) == 136, "");

struct s_140d87760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87760_34) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d87760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87760_35) == 264, "");

struct s_140d87760_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87760_36) == 264, "");

struct s_140d87760_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87760_37) == 28, "");

// 0x140d87760 sub_140d87760 (2103 bytes)
// likely: that there is no result (heuristic)
void sub_140d87760(void)
{
    void *v1, *v2, *v4, *v5, *v7, *v8, *v11, *v13, *v16;
    uint64_t v3, v23, v24, v25, v26;
    bool v6;
    uint32_t v9, v14, v17, v18, v19, v21;
    struct s_140d87760_34 *v10;
    struct s_140d87760_35 *v12;
    struct s_140d87760_36 *v15;
    struct s_140d87760_37 *v20, *v22;
    uint64_t local_718;
    uint32_t local_710;
    uint32_t local_70c;
    uint64_t local_708;
    uint8_t local_700[8];
    uint64_t local_6f8;
    uint8_t local_6f0[8];
    uint64_t local_6e8;
    uint8_t local_6e0[8];
    uint64_t local_6d8;
    uint64_t local_6d0;
    uint64_t local_6c8;
    uint64_t local_6c0;
    uint64_t local_6b8;
    uint64_t local_6b0;
    uint128_t local_6a8;
    uint64_t local_698;
    uint8_t local_688[128];
    uint64_t local_608;
    uint8_t local_5f8[128];
    uint64_t local_578;
    uint8_t local_568[256];
    uint64_t local_468;
    uint8_t local_458[256];
    uint64_t local_358;
    uint8_t local_348[256];
    uint64_t local_248;
    uint8_t local_238[256];
    uint8_t local_138[256];

    if (*(uint32_u *)&g_14250f80c == 0) {
        local_6d8 = 5;
        local_6a8 = 0;
        local_698 = 0;
        sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_708, u"URL", u"GameName", &g_1423b9700);
        sub_140324e50(local_238, *(uint64_u *)(sub_14038e7a0(local_688, *(uint32_u *)local_700 != 0 ? local_708 : (uint64_t)&g_141a682c0) + 128), 64) /* likely */;
        v1 = (void *)local_608;
        if (v1 != NULL) {
            *(uint8_t *)v1 = 0;
            if (local_608 != (uint64_t)local_688) {
                sub_14038f780();
            }
        }
        local_6b8 = (uint64_t)local_238;
        v2 = *(ptr_u *)&GPsyonixBuildID;
        if (v2 == NULL || *(uint16_u *)v2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
        }
        local_6f8 = 0;
        *(uint32_u *)local_6f0 = v3;
        *(uint32_u *)&local_6f0[4] = v3;
        if ((int32_t)v3 < 1) {
            v4 = NULL;
            v5 = NULL;
        } else {
            v4 = (void *)sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_6f8 = (uint64_t)v4;
            v5 = v4;
        }
        v6 = (uint32_t)v3 == 0;
        if (!v6) {
            memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
        }
        if ((v6 ? 0 : (uint32_t)(v3 - 1)) != 0 || (void *)v5 == u"1.0") {
            if (v6) {
                v7 = v5;
                v5 = (void *)&g_141a682c0;
            } else {
                v7 = v5;
            }
        } else {
            *(uint32_u *)&local_6f0[4] = 4;
            *(uint32_u *)local_6f0 = 4;
            v5 = (void *)sub_140324c10(v5, 8, 8) /* likely */;
            local_6f8 = (uint64_t)v5;
            *(uint64_u *)v5 = 0x30002e0031;
            v7 = v5;
        }
        sub_140324e50(local_138, *(uint64_u *)(sub_14038e7a0(local_5f8, v5) + 128), 64) /* likely */;
        v8 = (void *)local_578;
        if (v8 != NULL) {
            *(uint8_t *)v8 = 0;
            if (local_578 != (uint64_t)local_5f8) {
                sub_14038f780();
            }
        }
        local_6b0 = (uint64_t)local_138;
        local_6d0 = 0;
        local_6c8 = 0;
        local_6c0 = 0;
        v9 = (uint32_t)EOS_Initialize(&local_6d8) /* likely */;
        if (v9 != 0) {
            v10 = (struct s_140d87760_34 *)sub_14038eaa0(local_568, EOS_EResult_ToString(v9) /* likely */);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"FOnlineSubsystemEOS: failed to initialize the EOS SDK with result (%s)", v10->f0x100_64) /* likely */;
            v11 = (void *)local_468;
            if (v11 != NULL) {
                *(uint16_u *)v11 = 0;
                if (local_468 != (uint64_t)local_568) {
                    sub_14038f780();
                }
            }
            if (v7 != NULL) {
                sub_140324820(v7) /* likely */;
            }
            *(uint64_u *)local_700 = 0;
            goto L_b74;
        }
        v12 = (struct s_140d87760_35 *)sub_14038eaa0(local_458, EOS_GetVersion() /* likely */);
        sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"FOnlineSubsystemEOS: EOS version = %s", v12->f0x100_64) /* likely */;
        v13 = (void *)local_358;
        if (v13 != NULL) {
            *(uint16_u *)v13 = 0;
            if (local_358 != (uint64_t)local_458) {
                sub_14038f780();
            }
        }
        v14 = (uint32_t)EOS_Logging_SetCallback(sub_140d6ac80) /* likely */;
        if (v14 != 0) {
            v15 = (struct s_140d87760_36 *)sub_14038eaa0(local_348, EOS_EResult_ToString(v14) /* likely */);
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"FOnlineSubsystemEOS: failed to init logging with result (%s)", v15->f0x100_64) /* likely */;
            v16 = (void *)local_248;
            if (v16 != NULL) {
                *(uint16_u *)v16 = 0;
                if (local_248 != (uint64_t)local_348) {
                    sub_14038f780();
                }
            }
        }
        local_6e8 = 0;
        *(uint64_u *)local_6e0 = 0;
        if ((uint32_t)sub_140397080(sub_14039caf0(), u"-EosLogLevel=", &local_6e8, 1) == 0) {
            v17 = 300;
        } else {
            v18 = *(uint32_u *)local_6e0;
            if ((v18 == 0 ? 0 : v18 - 1) != 0) {
                v19 = (uint32_t)_wtoi(v18 != 0 ? local_6e8 : (uint64_t)&g_141a682c0, v18) /* likely */;
            } else {
                v19 = 0xffffffff;
            }
            local_718 = 0;
            local_710 = 14;
            local_70c = 14;
            v20 = (struct s_140d87760_37 *)sub_140324c10(0, 28, 8) /* likely */;
            local_718 = (uint64_t)v20;
            v20->f0x0_64 = 0x6e0069006e0055;
            *(uint64_u *)((void *)v20 + 8) = 0x61006900740069;
            v20->f0x10_64 = 0x65007a0069006c;
            v20->f0x18_32 = 100;
            if (v19 > 5) {
                if ((void *)v20 == u"Very verbose") {
                    v21 = 14;
                    v22 = v20;
                } else {
                    local_70c = 13;
                    local_710 = 13;
                    v20 = (struct s_140d87760_37 *)sub_140324c10(v20, 26, 8) /* likely */;
                    local_718 = (uint64_t)v20;
                    v20->f0x0_64 = 0x79007200650056;
                    *(uint64_u *)((void *)v20 + 8) = 0x72006500760020;
                    v20->f0x10_64 = 0x650073006f0062;
                    v20->f0x18_16 = 0;
                    v21 = 13;
                    v22 = v20;
                }
                v17 = 600;
            } else {
                switch ((int64_t)(int32_t)v19) {
                case 0:
                    if ((void *)v20 == u"Off") {
                        v21 = 14;
                        v22 = v20;
                    } else {
                        local_70c = 4;
                        local_710 = 4;
                        v20 = (struct s_140d87760_37 *)sub_140324c10(v20, 8, 8) /* likely */;
                        local_718 = (uint64_t)v20;
                        v20->f0x0_64 = 0x660066004f;
                        v21 = 4;
                        v22 = v20;
                    }
                    v17 = 0;
                    break;
                case 1:
                    if ((void *)v20 == u"Fatal") {
                        v21 = 14;
                        v22 = v20;
                    } else {
                        local_70c = 6;
                        local_710 = 6;
                        v20 = (struct s_140d87760_37 *)sub_140324c10(v20, 12, 8) /* likely */;
                        local_718 = (uint64_t)v20;
                        v20->f0x0_64 = 0x61007400610046;
                        v20->f0x8_32 = 108;
                        v21 = 6;
                        v22 = v20;
                    }
                    v17 = 100;
                    break;
                case 2:
                    if ((void *)v20 == u"Error") {
                        v21 = 14;
                        v22 = v20;
                    } else {
                        local_70c = 6;
                        local_710 = 6;
                        v20 = (struct s_140d87760_37 *)sub_140324c10(v20, 12, 8) /* likely */;
                        local_718 = (uint64_t)v20;
                        v20->f0x0_64 = 0x6f007200720045;
                        v20->f0x8_32 = 114;
                        v21 = 6;
                        v22 = v20;
                    }
                    v17 = 200;
                    break;
                case 3:
                    if ((void *)v20 == u"Warning") {
                        v21 = 14;
                        v22 = v20;
                        v17 = 300;
                    } else {
                        local_70c = 8;
                        local_710 = 8;
                        v20 = (struct s_140d87760_37 *)sub_140324c10(v20, 16, 8) /* likely */;
                        local_718 = (uint64_t)v20;
                        v20->f0x0_64 = 0x6e007200610057;
                        *(uint64_u *)((void *)v20 + 8) = 0x67006e0069;
                        v21 = 8;
                        v22 = v20;
                        v17 = 300;
                    }
                    break;
                case 4:
                    if ((void *)v20 == u"Info") {
                        v21 = 14;
                        v22 = v20;
                    } else {
                        local_70c = 5;
                        local_710 = 5;
                        v20 = (struct s_140d87760_37 *)sub_140324c10(v20, 10, 8) /* likely */;
                        local_718 = (uint64_t)v20;
                        v20->f0x0_64 = 0x6f0066006e0049;
                        v20->f0x8_16 = 0;
                        v21 = 5;
                        v22 = v20;
                    }
                    v17 = 400;
                    break;
                case 5:
                    if ((void *)v20 == u"Verbose") {
                        v21 = 14;
                        v22 = v20;
                    } else {
                        local_70c = 8;
                        local_710 = 8;
                        v20 = (struct s_140d87760_37 *)sub_140324c10(v20, 16, 8) /* likely */;
                        local_718 = (uint64_t)v20;
                        v20->f0x0_64 = 0x62007200650056;
                        *(uint64_u *)((void *)v20 + 8) = 0x650073006f;
                        v21 = 8;
                        v22 = v20;
                    }
                    v17 = 500;
                    break;
                default:
                    __unreachable();
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"EOS Logging override: '%s'", v21 != 0 ? (uint64_t)v20 : (uint64_t)&g_141a682c0) /* likely */;
            if (v22 != NULL) {
                sub_140324820(v22) /* likely */;
            }
        }
        EOS_Logging_SetLogLevel(0x7fffffff, v17) /* likely */;
        *(uint32_u *)&g_14250f80c = 1;
        *(uint64_u *)local_6e0 = 0;
        v23 = local_6e8;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_6e8 = 0;
        }
        if (v7 != NULL) {
            sub_140324820(v7) /* likely */;
        }
        *(uint64_u *)local_700 = 0;
        v24 = local_708;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    }
    if ((uint32_t)AK__WriteBytesCount__Bytes() == 0) {
        return;
    }
    sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_708, u"TAGame.EpicConfig_TA", u"SandboxId", &g_1423b9700);
    sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_6f8, u"TAGame.EpicConfig_TA", u"DeploymentId", &g_1423b9700);
    sub_140397080(sub_14039caf0(), u"-SandboxId=", &local_708, 1);
    sub_140397080(sub_14039caf0(), u"-DeploymentId=", &local_6f8, 1);
    sub_140d72ca0(&local_708, &local_6f8);
    *(uint64_u *)local_6f0 = 0;
    v25 = local_6f8;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_6f8 = 0;
    }
    *(uint64_u *)local_700 = 0;
L_b74:
    v26 = local_708;
    if (v26 == 0) {
        return;
    }
    sub_140324820(v26) /* likely */;
    return;
}
