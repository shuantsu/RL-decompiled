/* sub_140d80e40 @ 0x140d80e40
 * 607 bytes, 39 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d80ec9 wcslen (import)
 *   0x140d80ef4 sub_140324c10
 *   0x140d80f12 memcpy (import)
 *   0x140d80f77 wcslen (import)
 *   0x140d80fa0 sub_140324c10
 *   0x140d80fc0 memcpy (import)
 *   0x140d8100f strlen (import)
 *   0x140d81025 strlen (import)
 *   0x140d81062 sub_140398300
 *   0x140d81070 sub_140324820
 *   0x140d8107e sub_140324820
 * structure: 10 ifs, 2 switches, 0 loops, 7 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2c598 u"EOS_ECT_EPIC"
 *   0x141e2c5b8 u"EOS_ECT_STEAM_APP_TICKET"
 *   0x141e2c5f0 u"EOS_ECT_STEAM_SESSION_TICKET"
 *   0x141e2c630 u"EOS_ECT_PSN_ID_TOKEN"
 *   0x141e2c660 u"EOS_ECT_XBL_XSTS_TOKEN"
 *   0x141e2c690 u"EOS_ECT_NINTENDO_ID_TOKEN"
 *   0x141e2c6c8 u"EOS_ECT_NINTENDO_NSA_ID_TOKEN"
 *   0x141e2c708 u"Unknown"
 *   0x141e2c718 u"EOS_LCT_Password"
 *   0x141e2c740 u"EOS_LCT_ExchangeCode"
 *   0x141e2c770 u"EOS_LCT_PersistentAuth"
 *   0x141e2c7a0 u"EOS_LCT_DeviceCode"
 *   0x141e2c7c8 u"EOS_LCT_Developer"
 *   0x141e2c7f0 u"EOS_LCT_RefreshToken"
 *   0x141e2c820 u"EOS_LCT_AccountPortal"
 *   0x141e2c850 u"EOS_LCT_ExternalAuth"
 *   (3 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d80e40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct s_140d80e40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d80e40_0) == 44, "");

// 0x140d80e40 sub_140d80e40 (607 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140d80e40(struct s_140d80e40_0 *a1, struct s_140398300_0 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15;
    int32_t v3, v8;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x28_32;
    if (v1 <= 18) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            v2 = (uint64_t)u"EOS_ECT_EPIC";
            goto L_b10;
        case 1:
            v2 = (uint64_t)u"EOS_ECT_STEAM_APP_TICKET";
            goto L_b10;
        case 2:
            v2 = (uint64_t)u"EOS_ECT_PSN_ID_TOKEN";
            goto L_b10;
        case 3:
            v2 = (uint64_t)u"EOS_ECT_XBL_XSTS_TOKEN";
            goto L_b10;
        case 4: case 5: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
            break;
        case 6:
            v2 = (uint64_t)u"EOS_ECT_NINTENDO_ID_TOKEN";
            goto L_b10;
        case 7:
            v2 = (uint64_t)u"EOS_ECT_NINTENDO_NSA_ID_TOKEN";
            goto L_b10;
        case 18:
            v2 = (uint64_t)u"EOS_ECT_STEAM_SESSION_TICKET";
            goto L_b10;
        default:
            __unreachable();
        }
    }
    v2 = (uint64_t)u"Unknown";
L_b10:
    v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    local_60 = 0;
    local_58 = v3;
    local_54 = v3;
    if (v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_60 = v4;
        v5 = v4;
    }
    if (v3 != 0) {
        memcpy(v4, v2, (int64_t)v3 << 1) /* likely */;
    }
    v6 = a1->f0x18_32;
    if (v6 > 7) {
        v7 = (uint64_t)u"Unknown";
    } else {
        switch ((int64_t)(int32_t)v6) {
        case 0:
            v7 = (uint64_t)u"EOS_LCT_Password";
            break;
        case 1:
            v7 = (uint64_t)u"EOS_LCT_ExchangeCode";
            break;
        case 2:
            v7 = (uint64_t)u"EOS_LCT_PersistentAuth";
            break;
        case 3:
            v7 = (uint64_t)u"EOS_LCT_DeviceCode";
            break;
        case 4:
            v7 = (uint64_t)u"EOS_LCT_Developer";
            break;
        case 5:
            v7 = (uint64_t)u"EOS_LCT_RefreshToken";
            break;
        case 6:
            v7 = (uint64_t)u"EOS_LCT_AccountPortal";
            break;
        case 7:
            v7 = (uint64_t)u"EOS_LCT_ExternalAuth";
            break;
        default:
            __unreachable();
        }
    }
    v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
    local_50 = 0;
    local_48 = v8;
    local_44 = v8;
    if (v8 < 1) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_50 = v9;
        v10 = v9;
    }
    if (v8 != 0) {
        memcpy(v9, v7, (int64_t)v8 << 1) /* likely */;
    }
    v11 = a1->f0x20_64 == 0 ? (uint64_t)u"Null" : (uint64_t)u"Non-Null";
    v12 = a1->f0x10_64;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = strlen(v12) /* likely */;
    }
    v14 = a1->f0x8_64;
    if (v14 == 0) {
        v15 = 0;
    } else {
        strlen(v14, /*out rax*/ &v15) /* likely */;
    }
    sub_140398300(a2, u"{Version '%d', Id Length '%d', Token Length '%d', Type '%s', SystemAuthCredentialsOptions null\? '%s', ExternalType '%s'}", a1->f0x0_32, (uint32_t)v15, (uint32_t)v13, v8 != 0 ? v9 : (uint64_t)&g_141a682c0, v11, v3 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a2;
}
