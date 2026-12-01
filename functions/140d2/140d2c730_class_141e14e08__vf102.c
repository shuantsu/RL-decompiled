/* class_141e14e08::vf102 @ 0x140d2c730
 * name: class_141e14e08::vf102 (vtable); C name class_141e14e08__vf102
 * 597 bytes, 26 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2c793 (indirect)
 *   0x140d2c7cc sub_1405b0530
 *   0x140d2c7eb (indirect)
 *   0x140d2c80e wcsstr (import)
 *   0x140d2c89c sub_140324c10
 *   0x140d2c8ba sub_140324e20
 *   0x140d2c8e6 sub_1403963c0
 *   0x140d2c8fa _wtoi (import)
 *   0x140d2c90b sub_140324820
 *   0x140d2c920 sub_140324820
 *   0x140d2c952 sub_140396550
 *   0x140d2c961 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141e04290 u"GetServerAddr: Call to 'GetServerAddr' while GSteamworksGame..."
 *   0x141e04340 u"GetServerAddr: Call to 'GetServerAddr' while bAuthReady is F..."
 *   0x141e043d0 u"GetServerAddr: Call to 'GetServerAddr' while GSteamGameServe..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e04284 g_141e04284 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd20 g_14250dd20 read 4
 *   0x14250dd58 g_14250dd58 read 8
 * class: class_141e14e08 (slot 102, introduced)
 * vtable slots:
 *   slot 102 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: i32@rax class_141e14e08__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2c730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c730_1) == 20, "");

struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x88_8 */

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2c730 class_141e14e08__vf102 (597 bytes)
// likely: the result (heuristic)
int32_t class_141e14e08__vf102(struct class_141e14e08 *this, struct s_140d2c730_1 *a2, void *a3)
{
    uint64_t v1, v5, v6, v8, v13, v17;
    void *v2, *v4;
    struct s_1405b0530_0 *v3;
    uint32_t v7, v12;
    int64_t v9;
    int32_t v10, v11, v14, v15, v16;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[16];

    if (*(uint32_u *)&g_14250dd20 == 0) {
        v1 = (uint64_t)u"GetServerAddr: Call to 'GetServerAddr' while GSteamworksGameServerConnected is FALSE";
    } else if ((this->f0x88_8 & 1) == 0) {
        v1 = (uint64_t)u"GetServerAddr: Call to 'GetServerAddr' while bAuthReady is FALSE";
    } else {
        v2 = *(ptr_u *)&g_14250dd58;
        if (v2 != NULL) {
            *(uint32_u *)&local_38[12] = (uint32_t)VCALL(v2, 36)(v2) /* likely */;
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[8] = 0;
            *(uint128_u *)a2 = *(uint128_u *)local_38;
            a2->f0x10_32 = 0;
            v3 = *(ptr_u *)&g_1424ffc98;
            if (v3 == NULL) {
                return 1;
            }
            local_48 = 0;
            v4 = (void *)sub_1405b0530(v3, 0);
            if (v4 == NULL) {
                return 1;
            }
            VCALL(v4, 82)(v4, &local_48, 1) /* likely */;
            v5 = wcsstr(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, &g_141e04284) /* likely */;
            v6 = local_48;
            if (v5 != 0) {
                v7 = *(uint32_u *)local_40;
                v8 = v7 != 0 ? v6 : (uint64_t)&g_141a682c0;
                v9 = v5 - v8;
                if ((uint32_t)((uint64_t)v9 >> 1) != -1) {
                    v10 = (v9 >> 1) + 1;
                    v11 = v7 == 0 ? 0 : v7 - 1;
                    if (v10 < 0 || v10 > v11) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v10, 0x7fffffff, v8, v11) /* likely */;
                        v12 = 0;
                        v13 = 0;
                    } else {
                        v14 = v11 - v10;
                        v15 = v14 < 2147483647 ? v14 : 2147483647;
                        v16 = v15 == 0 ? 0 : v15 + 1;
                        *(uint64_u *)local_38 = 0;
                        *(uint32_u *)&local_38[8] = v16;
                        *(uint32_u *)&local_38[12] = v16;
                        if (v16 < 1) {
                            v17 = 0;
                            v13 = 0;
                        } else {
                            v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                            *(uint64_u *)local_38 = v17;
                            v13 = v17;
                        }
                        if (v16 != 0) {
                            sub_140324e20(v17, v8 + ((int64_t)v10 << 1), (uint32_t)v16) /* likely */;
                        }
                        v12 = v16;
                    }
                    *(uint32_u *)a3 = (uint32_t)_wtoi(v12 != 0 ? v13 : (uint64_t)&g_141a682c0) /* likely */;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                    }
                    v6 = local_48;
                }
            }
            *(uint64_u *)local_40 = 0;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            return 1;
        }
        v1 = (uint64_t)u"GetServerAddr: Call to 'GetServerAddr' while GSteamGameServer is NULL";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v1) /* likely */;
    return 0;
}
