/* sub_140dd3b40 @ 0x140dd3b40
 * 1439 bytes, 66 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd3b5d InternetGetConnectedState (import)
 *   0x140dd3b98 wcslen (import)
 *   0x140dd3bb3 sub_1402d7bd0
 *   0x140dd3bcc sub_140324c10
 *   0x140dd3be4 memcpy (import)
 *   0x140dd3c0e wcslen (import)
 *   0x140dd3c3e sub_1402d7bd0
 *   0x140dd3c5d sub_140324c10
 *   0x140dd3c79 memcpy (import)
 *   0x140dd3ca0 wcslen (import)
 *   0x140dd3ccd sub_1402d7bd0
 *   0x140dd3cec sub_140324c10
 *   0x140dd3d08 memcpy (import)
 *   0x140dd3d32 wcslen (import)
 *   0x140dd3d5a sub_1402d7bd0
 *   0x140dd3d79 sub_140324c10
 *   0x140dd3d95 memcpy (import)
 *   0x140dd3dbf wcslen (import)
 *   0x140dd3de7 sub_1402d7bd0
 *   0x140dd3e06 sub_140324c10
 *   0x140dd3e22 memcpy (import)
 *   0x140dd3e4c wcslen (import)
 *   0x140dd3e74 sub_1402d7bd0
 *   0x140dd3e93 sub_140324c10
 *   0x140dd3eaf memcpy (import)
 *   0x140dd3ed9 wcslen (import)
 *   0x140dd3f01 sub_1402d7bd0
 *   0x140dd3f1e sub_140324c10
 *   0x140dd3f3a memcpy (import)
 *   0x140dd3f7d sub_140396550
 *   0x140dd3f84 InternetAttemptConnect (import)
 *   0x140dd3f8e GetLastError (import)
 *   0x140dd3f9a sub_140dd44d0
 *   0x140dd3fbf sub_140396550
 *   0x140dd3fd6 sub_14039f4d0
 *   0x140dd3fec sub_140398300
 *   0x140dd400d InternetOpenW (import)
 *   0x140dd4029 sub_140324820
 *   0x140dd403a GetLastError (import)
 *   0x140dd4046 sub_140dd44d0
 *   0x140dd406b sub_140396550
 *   0x140dd407e sub_140324820
 *   0x140dd409b sub_140396550
 *   0x140dd40ae InternetSetStatusCallbackW (import)
 *   0x140dd40be sub_140324820
 * structure: 32 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e45810 u"Configured "
 *   0x141e45830 u"LAN "
 *   0x141e45840 u"Modem "
 *   0x141e45858 u"Modem Busy "
 *   0x141e45878 u"Offline "
 *   0x141e45890 u"Proxy Server "
 *   0x141e458b0 u"RAS Installed "
 *   0x141e458d8 u"Good"
 *   0x141e458e8 u"Bad"
 *   0x141e458f0 u"Connected State: %s. Flags: (%s)"
 *   0x141e45940 u"InternetAttemptConnect failed: %s\n"
 *   0x141e45988 u"UE3-%s,UE3Ver(%d)"
 *   0x141e459b0 u"Failed WinHttpOpen: %s"
 *   0x141e459e0 u"Opening WinINet Session"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e45828 g_141e45828 addr
 *   0x141e4583c g_141e4583c addr
 *   0x141e45850 g_141e45850 addr
 *   0x141e45870 g_141e45870 addr
 *   0x141e4588c g_141e4588c addr
 *   0x141e458ac g_141e458ac addr
 *   0x141e458d0 g_141e458d0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5160 g_1422b5160 read 4
 *   0x142510dd8 g_142510dd8 read|write 8
 * interface:
 *   signature: i8@rax sub_140dd3b40()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dd3b40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3b40_32) == 12, "");

struct s_140dd3b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3b40_33) == 12, "");

// 0x140dd3b40 sub_140dd3b40 (1439 bytes)
// likely: the result (heuristic)
int8_t sub_140dd3b40(void)
{
    uint32_t v1, v5, v8, v15, v21, v26, v33, v40, v47, v51;
    void *v2, *v11, *v17, *v23, *v30, *v37, *v44;
    uint8_t v3, v54;
    int64_t v4, v7;
    uint64_t v6, v9, v10, v12, v16, v18, v22, v24, v29, v31, v36, v38, v43, v45, v50, v52, v53, v55, v57,
        v58, v60, v61;
    int32_t v13, v19, v25, v27, v28, v32, v34, v35, v39, v41, v42, v46, v48, v49;
    bool v14, v20;
    struct s_140dd3b40_33 *v56;
    struct s_140dd3b40_32 *v59;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint32_t)InternetGetConnectedState(&shadow_0, 0) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = shadow_0;
    v2 = ((uint8_t)v1 & 0x40) != 0 ? (void *)u"Configured " : (void *)&g_141e45828;
    if (*(uint16_u *)v2 == 0) {
        v3 = v1;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (uint32_t)(wcslen(v2) /* likely */ + 1);
        v4 = v8;
        *(uint32_u *)local_50 = v8;
        if ((int32_t)v8 < 1) {
            v9 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v10 = sub_1402d7bd0(v8, 0, 2);
            v5 = v10;
            *(uint32_u *)&local_50[4] = v10;
            if ((int32_t)v10 < 1) {
                v9 = 0;
                v6 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                local_58 = v9;
                v6 = v9;
            }
        }
        memcpy(v9, v2, (int64_t)(int32_t)v8 << 1) /* likely */;
        v3 = shadow_0;
        v7 = v4;
    }
    v11 = (v3 & 2) != 0 ? (void *)u"LAN " : (void *)&g_141e4583c;
    if (*(uint16_u *)v11 != 0) {
        v12 = wcslen(v11) /* likely */;
        v13 = v12 + 1;
        v14 = (uint32_t)v4 == 0;
        v15 = (v14 ? (uint32_t)v13 : (uint32_t)v12) + (uint64_t)v4;
        v7 = v15;
        *(uint32_u *)local_50 = v15;
        if ((int32_t)v15 > (int32_t)v5) {
            v16 = sub_1402d7bd0(v15, v5, 2);
            v5 = v16;
            *(uint32_u *)&local_50[4] = v16;
            if (v6 != 0 || (int32_t)v16 >= 1) {
                v6 = sub_140324c10(v6, (uint32_t)(v16 << 1), 8) /* likely */;
                local_58 = v6;
            }
        }
        memcpy(v6 + ((int64_t)(int32_t)(v14 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) << 1), v11, (int64_t)v13 << 1) /* likely */;
        v3 = shadow_0;
        v4 = v7;
    }
    v17 = (v3 & 1) != 0 ? (void *)u"Modem " : (void *)&g_141e45850;
    if (*(uint16_u *)v17 != 0) {
        v18 = wcslen(v17) /* likely */;
        v19 = v18 + 1;
        v20 = (uint32_t)v4 == 0;
        v21 = (v20 ? (uint32_t)v19 : (uint32_t)v18) + (uint64_t)v4;
        *(uint32_u *)local_50 = v21;
        if ((int32_t)v21 > (int32_t)v5) {
            v22 = sub_1402d7bd0(v21, v5, 2);
            v5 = v22;
            *(uint32_u *)&local_50[4] = v22;
            if (v6 != 0 || (int32_t)v22 >= 1) {
                v6 = sub_140324c10(v6, (uint32_t)(v22 << 1), 8) /* likely */;
                local_58 = v6;
            }
        }
        memcpy(v6 + ((int64_t)(int32_t)(v20 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) << 1), v17, (int64_t)v19 << 1) /* likely */;
        v3 = shadow_0;
        v7 = v21;
    }
    v23 = (v3 & 8) != 0 ? (void *)u"Modem Busy " : (void *)&g_141e45870;
    if (*(uint16_u *)v23 != 0) {
        v24 = wcslen(v23) /* likely */;
        v25 = v24 + 1;
        if ((uint32_t)v7 == 0) {
            v26 = v25;
            v27 = v7;
        } else {
            v26 = v24;
            v27 = v7 - 1;
        }
        v28 = (uint32_t)v7 + v26;
        *(uint32_u *)local_50 = v28;
        if (v28 > (int32_t)v5) {
            v29 = sub_1402d7bd0((uint32_t)v28, v5, 2);
            v5 = v29;
            *(uint32_u *)&local_50[4] = v29;
            if (v6 != 0 || (int32_t)v29 >= 1) {
                v6 = sub_140324c10(v6, (uint32_t)(v29 << 1), 8) /* likely */;
                local_58 = v6;
            }
        }
        memcpy(v6 + ((int64_t)v27 << 1), v23, (int64_t)v25 << 1) /* likely */;
        v3 = shadow_0;
        v7 = (uint32_t)v28;
    }
    v30 = (v3 & 0x20) != 0 ? (void *)u"Offline " : (void *)&g_141e4588c;
    if (*(uint16_u *)v30 != 0) {
        v31 = wcslen(v30) /* likely */;
        v32 = v31 + 1;
        if ((uint32_t)v7 == 0) {
            v33 = v32;
            v34 = v7;
        } else {
            v33 = v31;
            v34 = v7 - 1;
        }
        v35 = (uint32_t)v7 + v33;
        *(uint32_u *)local_50 = v35;
        if (v35 > (int32_t)v5) {
            v36 = sub_1402d7bd0((uint32_t)v35, v5, 2);
            v5 = v36;
            *(uint32_u *)&local_50[4] = v36;
            if (v6 != 0 || (int32_t)v36 >= 1) {
                v6 = sub_140324c10(v6, (uint32_t)(v36 << 1), 8) /* likely */;
                local_58 = v6;
            }
        }
        memcpy(v6 + ((int64_t)v34 << 1), v30, (int64_t)v32 << 1) /* likely */;
        v3 = shadow_0;
        v7 = (uint32_t)v35;
    }
    v37 = (v3 & 4) != 0 ? (void *)u"Proxy Server " : (void *)&g_141e458ac;
    if (*(uint16_u *)v37 != 0) {
        v38 = wcslen(v37) /* likely */;
        v39 = v38 + 1;
        if ((uint32_t)v7 == 0) {
            v40 = v39;
            v41 = v7;
        } else {
            v40 = v38;
            v41 = v7 - 1;
        }
        v42 = (uint32_t)v7 + v40;
        *(uint32_u *)local_50 = v42;
        if (v42 > (int32_t)v5) {
            v43 = sub_1402d7bd0((uint32_t)v42, v5, 2);
            v5 = v43;
            *(uint32_u *)&local_50[4] = v43;
            if (v6 != 0 || (int32_t)v43 >= 1) {
                v6 = sub_140324c10(v6, (uint32_t)(v43 << 1), 8) /* likely */;
                local_58 = v6;
            }
        }
        memcpy(v6 + ((int64_t)v41 << 1), v37, (int64_t)v39 << 1) /* likely */;
        v3 = shadow_0;
        v7 = (uint32_t)v42;
    }
    v44 = (v3 & 0x10) != 0 ? (void *)u"RAS Installed " : (void *)&g_141e458d0;
    if (*(uint16_u *)v44 != 0) {
        v45 = wcslen(v44) /* likely */;
        v46 = v45 + 1;
        if ((uint32_t)v7 == 0) {
            v47 = v46;
            v48 = v7;
        } else {
            v47 = v45;
            v48 = v7 - 1;
        }
        v49 = (uint32_t)v7 + v47;
        *(uint32_u *)local_50 = v49;
        if (v49 > (int32_t)v5) {
            v50 = sub_1402d7bd0((uint32_t)v49, v5, 2);
            *(uint32_u *)&local_50[4] = v50;
            if (v6 != 0 || (int32_t)v50 >= 1) {
                v6 = sub_140324c10(v6, (uint32_t)(v50 << 1), 8) /* likely */;
                local_58 = v6;
            }
        }
        memcpy(v6 + ((int64_t)v48 << 1), v44, (int64_t)v46 << 1) /* likely */;
        v7 = (uint32_t)v49;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Connected State: %s. Flags: (%s)", shadow_1 != 0 ? (uint64_t)u"Good" : (uint64_t)u"Bad", (uint32_t)v7 != 0 ? v6 : (uint64_t)&g_141a682c0) /* likely */;
    if ((uint32_t)InternetAttemptConnect(0) /* likely */ == 0) {
        v51 = *(uint32_u *)&g_1422b5160;
        sub_140398300(&local_48, u"UE3-%s,UE3Ver(%d)", sub_14039f4d0(), v51) /* likely */;
        v52 = InternetOpenW(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 0, 0, 0, 0x10000000) /* likely */;
        *(uint64_u *)&g_142510dd8 = v52;
        *(uint64_u *)local_40 = 0;
        v53 = local_48;
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
            v52 = *(uint64_u *)&g_142510dd8;
        }
        if (v52 != 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Opening WinINet Session") /* likely */;
            InternetSetStatusCallbackW(*(uint64_u *)&g_142510dd8, sub_140dd41b0) /* likely */;
            v54 = 1;
            goto L_b63;
        }
        v55 = GetLastError() /* likely */;
        v56 = (struct s_140dd3b40_33 *)sub_140dd44d0(&local_48, (uint32_t)v55);
        if (v56->f0x8_32 == 0) {
            v57 = (uint64_t)&g_141a682c0;
        } else {
            v57 = v56->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Failed WinHttpOpen: %s", v57) /* likely */;
        *(uint64_u *)local_40 = 0;
    } else {
        v58 = GetLastError() /* likely */;
        v59 = (struct s_140dd3b40_32 *)sub_140dd44d0(&local_48, (uint32_t)v58);
        if (v59->f0x8_32 == 0) {
            v60 = (uint64_t)&g_141a682c0;
        } else {
            v60 = v59->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"InternetAttemptConnect failed: %s\n", v60) /* likely */;
        *(uint64_u *)local_40 = 0;
    }
    v61 = local_48;
    if (v61 != 0) {
        sub_140324820(v61) /* likely */;
    }
    v54 = 0;
L_b63:
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v54;
}
