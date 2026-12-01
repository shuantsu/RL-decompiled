/* sub_140d72950 @ 0x140d72950
 * 834 bytes, 35 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7297c sub_140d72ca0
 *   0x140d72989 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140d72999 EOS_Platform_CheckForLauncherAndRestart (import)
 *   0x140d729a8 sub_1403e5250
 *   0x140d729ce sub_140b63060
 *   0x140d729df EOS_Platform_GetConnectInterface (import)
 *   0x140d72a04 sub_140396550
 *   0x140d72a36 sub_140d71d60
 *   0x140d72a42 sub_140d72630
 *   0x140d72a52 sub_140d71fa0
 *   0x140d72a9d sub_1403a9c70
 *   0x140d72ab0 (indirect)
 *   0x140d72ad3 sub_1403a9c70
 *   0x140d72ae6 (indirect)
 *   0x140d72b09 sub_1403a9c70
 *   0x140d72b1c (indirect)
 *   0x140d72b1e virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140d72b58 sub_140b60830
 *   0x140d72b64 sub_140b63ad0
 *   0x140d72b70 sub_1403ada40
 *   0x140d72ba1 sub_1403b9410
 *   0x140d72bc9 sub_1402d7bd0
 *   0x140d72bf1 sub_140324c10
 *   0x140d72c46 (indirect)
 *   0x140d72c7e EOS_UI_AddNotifyDisplaySettingsUpdated (import)
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e237c0 u"FOnlineSubsystemEOS: failed to init LauncherCheck module, or..."
 *   0x141e238a0 u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't g..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fc5e0 g_1424fc5e0 read 8
 *   0x1424fc6d8 g_1424fc6d8 read 8
 *   0x1424fc718 g_1424fc718 read 8
 *   0x142509820 g_142509820 read|write 8
 *   0x14250f80c g_14250f80c read 4
 *   0x14250fd80 g_14250fd80 write 8
 *   0x14250fd88 g_14250fd88 write 8
 *   0x14250fda8 g_14250fda8 read 8
 * interface:
 *   signature: i32@rax sub_140d72950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d72ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d72950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[480];
    uint64_t f0x1e8_64; /* pointer */
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[496];
    uint64_t f0x3e8_64;
    uint8_t _pad_0x3f0[96];
    uint64_t f0x450_64;
    uint8_t _pad_0x458[8];
    uint64_t f0x460_64;
    uint8_t _pad_0x468[40];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72950_0) == 1176, "");

struct s_140d72ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140d72950 sub_140d72950 (834 bytes)
// likely: the result (heuristic)
int32_t sub_140d72950(struct s_140d72950_0 *a1, struct s_140d72ca0_0 *a2, struct s_140d72ca0_1 *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v9, v11, v12, v14, v15, v18, v22, v23, v27;
    bool v6;
    void *v8, *v10, *v13, *v24, *v25, *v26;
    struct s_1403b9410_0 *v16;
    struct s_1403b9410_1 *v17;
    int32_t v19, v20, v21;
    uint8_t local_28[16];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_14250f80c == 0) {
        return 0;
    }
    if (*(uint64_u *)&g_14250fda8 == 0) {
        if ((uint32_t)sub_140d72ca0(a2, a3) == 0) {
            return 0;
        }
    }
    if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) {
        v1 = (uint32_t)EOS_Platform_CheckForLauncherAndRestart(*(uint64_u *)&g_14250fda8) /* likely */;
        if (v1 == 0) {
            sub_1403e5250(1);
            return 1;
        }
        if (v1 == 0x7fffffff) {
            v2 = (uint64_t)u"FOnlineSubsystemEOS: failed to init LauncherCheck module, or the module tried and failed to restart the app";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
            return 0;
        }
        sub_140b63060(a1);
    }
    v3 = *(uint64_u *)&g_14250fda8;
    if (v3 == 0) {
        return 0;
    }
    v4 = EOS_Platform_GetConnectInterface(v3) /* likely */;
    a1->f0x460_64 = v4;
    if (v4 == 0) {
        v2 = (uint64_t)u"FOnlineSubsystemEOS: failed to init EOS platform, couldn't get connect handle";
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
        return 0;
    }
    if (*(uint32_u *)&g_1423b8e30 == 0 || *(uint32_u *)&g_1423b8e2c != 0) {
        if ((uint32_t)sub_140d71d60(a1) == 0) {
            return 0;
        }
        v5 = 0;
    } else {
        v5 = 1;
    }
    if ((uint32_t)sub_140d72630(a1) == 0) {
        return 0;
    }
    v6 = v5 != 0;
    if (!v6) {
        if ((uint32_t)sub_140d71fa0(a1) == 0) {
            return 0;
        }
    }
    v7 = *(uint64_u *)&g_1424fc718;
    *(uint64_u *)&g_14250fd80 = a1->f0x3e8_64;
    *(uint64_u *)&g_14250fd88 = a1->f0x450_64;
    v8 = (void *)a1->f0x0_64;
    *(uint32_u *)&local_28[8] = 0;
    *(ptr_u *)local_28 = a1;
    v9 = *(uint64_u *)(v8 + 536);
    ((fn_t)v9)(a1, sub_1403a9c70(a1, v7, 0), local_28, 0) /* likely */;
    v10 = (void *)a1->f0x0_64;
    v11 = *(uint64_u *)&g_1424fc5e0;
    *(uint32_u *)&local_28[8] = 0;
    *(ptr_u *)local_28 = a1;
    v12 = *(uint64_u *)(v10 + 536);
    ((fn_t)v12)(a1, sub_1403a9c70(a1, v11, 0), local_28, 0) /* likely */;
    v13 = (void *)a1->f0x0_64;
    v14 = *(uint64_u *)&g_1424fc6d8;
    *(uint32_u *)&local_28[8] = 0;
    *(ptr_u *)local_28 = a1;
    v15 = *(uint64_u *)(v13 + 536);
    ((fn_t)v15)(a1, sub_1403a9c70(a1, v14, 0), local_28, 0) /* likely */;
    if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) {
        if (a1->f0x1f0_32 == 0) {
            v16 = *(ptr_u *)&g_142509820;
            *(uint64_u *)shadow_3 = 0;
            if (v16 == NULL) {
                *(uint64_u *)&g_142509820 = sub_140b60830(u"Engine");
                sub_140b63ad0();
                v16 = *(ptr_u *)&g_142509820;
            }
            v17 = (struct s_1403b9410_1 *)sub_1403ada40();
            v18 = sub_1403b9410(v16, v17, *(uint64_u *)shadow_3, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v19 = a1->f0x1f0_32;
            v20 = a1->f0x1f4_32;
            v21 = v19 + 1;
            a1->f0x1f0_32 = v21;
            if (v21 > v20) {
                v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 8);
                a1->f0x1f4_32 = v22;
                v23 = a1->f0x1e8_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a1->f0x1e8_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
                }
            }
            v24 = (void *)a1->f0x1e8_64;
            *(uint64_u *)shadow_3 = 0;
            *(uint64_u *)(v24 + ((int64_t)v19 << 3)) = v18;
            v25 = (void *)a1->f0x1e8_64;
            *(uint128_u *)local_28 = 0;
            v26 = (void *)a1->f0x0_64;
            *(uint64_u *)local_28 = *(uint64_u *)v25;
            *(uint8_t *)&local_28[8] = 0;
            VTCALL(v26, 69)(a1, 0, (void *)a1 + 760, local_28, 0) /* likely */;
        }
    }
    if (!v6) {
        v27 = a1->f0x490_64;
        *(uint32_u *)shadow_3 = 1;
        EOS_UI_AddNotifyDisplaySettingsUpdated(v27, shadow_3, a1, sub_140d5d3a0) /* likely */;
    }
    return 1;
}
