/* class_141e157b8::vf88 @ 0x140d416e0
 * name: class_141e157b8::vf88 (vtable); C name class_141e157b8__vf88
 * 738 bytes, 50 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d41748 wcsstr (import)
 *   0x140d417cd sub_140324c10
 *   0x140d417e8 sub_140324e20
 *   0x140d41802 sub_140c3cc10
 *   0x140d41810 sub_140324820
 *   0x140d41884 sub_140324c10
 *   0x140d418a3 sub_140324e20
 *   0x140d418d4 sub_1403963c0
 *   0x140d418e9 _wtoi (import)
 *   0x140d418f2 ordinal_9 (import)
 *   0x140d41904 sub_140324820
 *   0x140d41925 sub_140c3cc10
 *   0x140d4193b ordinal_14 (import)
 *   0x140d41958 ordinal_15 (import)
 *   0x140d41974 (indirect)
 *   0x140d4199c sub_140396550
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141e09980 u"SetLobbyServer: Bad IP: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e0997c g_141e0997c arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * class: class_141e157b8 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x141e157b8 vtable_141e157b8 [code]
 * interface:
 *   signature: i32@rax class_141e157b8__vf88(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d416e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d416e0_3) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d416e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d416e0_32) == 240, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d416e0 class_141e157b8__vf88 (738 bytes)
// likely: the result (heuristic)
int32_t class_141e157b8__vf88(uint64_t a1, void *a2, void *a3, struct s_140d416e0_3 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v10, v12, v14, v15, v20, v22, v25, v27, v28, v29, v31, v32, v33, v34,
        v35;
    uint32_t v5, v8, v17, v21;
    int64_t v7;
    bool v9, v18;
    int32_t v11, v13, v16, v19, v23, v24, v26;
    uint16_t v30;
    uint32_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    if (*(uint64_u *)&g_14250dd70 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a3;
    *(uint128_u *)local_50 = 0;
    *(uint16_u *)local_50 = 2;
    local_58 = 0;
    if (a4->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = a4->f0x0_64;
    }
    v4 = wcsstr(v3, &g_141e0997c) /* likely */;
    if (v4 == 0) {
        v5 = a4->f0x8_32;
    } else {
        if (a4->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a4->f0x0_64;
        }
        v7 = v4 - v6;
        v8 = a4->f0x8_32;
        if ((uint32_t)((uint64_t)v7 >> 1) != -1) {
            v9 = v8 == 0;
            if (v9) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = a4->f0x0_64;
            }
            v11 = v9 ? 0 : v8 - 1;
            if ((int32_t)(uint32_t)((uint64_t)v7 >> 1) > -1) {
                v12 = (int32_t)(uint32_t)((uint64_t)v7 >> 1) < v11 ? (uint32_t)((uint64_t)v7 >> 1) : (uint32_t)v11;
            } else {
                v12 = 0;
            }
            v13 = (uint32_t)v12 == 0 ? 0 : (uint32_t)(v12 + 1);
            local_40 = 0;
            local_38 = v13;
            local_34 = v13;
            if (v13 < 1) {
                v14 = 0;
                v15 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_40 = v14;
                v15 = v14;
            }
            if (v13 != 0) {
                sub_140324e20(v14, v10, (uint32_t)v13) /* likely */;
            }
            sub_140c3cc10(local_50, v13 != 0 ? v15 : (uint64_t)&g_141a682c0, &local_58);
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            v16 = (v7 >> 1) + 1;
            v17 = a4->f0x8_32;
            v18 = v17 == 0;
            v19 = v18 ? 0 : v17 - 1;
            if (v16 < 0 || v16 > v19) {
                if (v18) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = a4->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v16, 0x7fffffff, v20, v19) /* likely */;
                v21 = 0;
                v22 = 0;
            } else {
                v23 = v19 - v16;
                v24 = v23 < 2147483647 ? v23 : 2147483647;
                if (v18) {
                    v25 = (uint64_t)&g_141a682c0;
                } else {
                    v25 = a4->f0x0_64;
                }
                v26 = v24 == 0 ? 0 : v24 + 1;
                local_40 = 0;
                local_38 = v26;
                local_34 = v26;
                if (v26 < 1) {
                    v27 = 0;
                    v22 = 0;
                } else {
                    v27 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_40 = v27;
                    v22 = v27;
                }
                if (v26 != 0) {
                    sub_140324e20(v27, v25 + ((int64_t)v16 << 1), (uint32_t)v26) /* likely */;
                }
                v21 = v26;
            }
            v28 = _wtoi(v21 != 0 ? v22 : (uint64_t)&g_141a682c0) /* likely */;
            ((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)v28, /*out rax*/ &v29) /* likely */;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            v30 = v29;
            goto L_b43;
        }
        v5 = v8;
    }
    if (v5 == 0) {
        v31 = (uint64_t)&g_141a682c0;
    } else {
        v31 = a4->f0x0_64;
    }
    sub_140c3cc10(local_50, v31, &local_58);
    v30 = *(uint16_u *)&local_50[2];
L_b43:
    if (local_58 != 0) {
        v32 = ((fn_t)*(uint64_u *)&g_141a4be58)(*(uint32_u *)&local_50[4]) /* likely */;
        v33 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd70 + 232);
        v34 = ((fn_t)*(uint64_u *)&g_141a4be60)(v30) /* likely */;
        ((fn_t)v33)(*(uint64_u *)&g_14250dd70, v1, (uint32_t)v32, (uint16_t)v34, v2) /* likely */;
        return 1;
    }
    if (a4->f0x8_32 == 0) {
        v35 = (uint64_t)&g_141a682c0;
    } else {
        v35 = a4->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SetLobbyServer: Bad IP: %s", v35) /* likely */;
    return 0;
}
