/* sub_1403a9de0 @ 0x1403a9de0
 * 511 bytes, 24 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba9a0
 * calls:
 *   0x1403a9e14 wcslen (import)
 *   0x1403a9e30 sub_140324c10
 *   0x1403a9e5d memcpy (import)
 *   0x1403a9e7e sub_1403394e0
 *   0x1403a9e8a sub_14033a5e0
 *   0x1403a9ea1 sub_1403b1610
 *   0x1403a9ebd sub_1403c4d90
 *   0x1403a9ecb sub_140324820
 *   0x1403a9f00 sub_1403b3b70
 *   0x1403a9f21 _wcsicmp (import)
 *   0x1403a9f46 sub_1403394e0
 *   0x1403a9f52 sub_14033a5e0
 *   0x1403a9f68 sub_1403bd850
 *   0x1403a9f87 sub_140395de0
 *   0x1403a9fa0 sub_1403963c0
 *   0x1403a9fb3 sub_140324820
 *   0x1403a9fc6 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141b6b060 u"None"
 *   0x141b6b108 u"Core"
 *   0x141b6b118 u"PackageNamedNone"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de380 g_1423de380 read|write 8
 * interface:
 *   signature: i64@rax sub_1403a9de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b1610_2; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a9de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a9de0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a9de0 sub_1403a9de0 (511 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403a9de0(int64_t a1, void *a2)
{
    struct s_1403b1610_2 *v1;
    struct s_1403c4d90_0 *v2;
    uint64_t v3, v5, v10, v11, v15;
    int32_t v4, v8;
    bool v6;
    uint32_t v7;
    struct s_1403a9de0_32 *v9;
    void *v12, *v13, *v14;
    uint32_t local_48;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_0 = a1;
    *(uint32_u *)shadow_1 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if (a2 == NULL) {
        *(uint64_u *)shadow_1 = 0;
        v1 = *(ptr_u *)&g_1423de380;
        if (v1 == NULL) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v1 = *(ptr_u *)&g_1423de380;
        }
        v2 = (struct s_1403c4d90_0 *)sub_1403b1610(shadow_2, a1, v1, *(uint64_u *)shadow_1);
        local_28 = 0;
        *(uint64_u *)local_20 = 0;
        *(uint32_u *)shadow_1 = 2;
        sub_1403c4d90(v2, &local_28);
        v3 = local_38;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        local_38 = local_28;
        *(uint32_u *)local_30 = *(uint32_u *)local_20;
        *(uint32_u *)&local_30[4] = *(uint32_u *)&local_20[4];
        *(uint32_u *)shadow_1 = 0;
    } else {
        if (*(uint16_u *)a2 == 0) {
            *(uint32_u *)&local_30[4] = 0;
            *(uint32_u *)local_30 = 0;
            v4 = 0;
            v5 = 0;
            v6 = v4 == 0;
        } else {
            v7 = (uint32_t)wcslen(a2) /* likely */;
            v8 = v7 + 1;
            *(uint32_u *)&local_30[4] = v8;
            *(uint32_u *)local_30 = v8;
            if (v8 < 1) {
                v6 = v7 == -1;
                v4 = v8;
                v5 = 0;
            } else {
                v5 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                local_38 = v5;
                v4 = *(uint32_u *)local_30;
                v6 = v4 == 0;
            }
        }
        if (!v6) {
            memcpy(v5, a2, (int64_t)v4 << 1) /* likely */;
        }
    }
    local_48 = 1;
    sub_1403b3b70(&shadow_0, &local_38, 1, 0);
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"None") /* likely */ == 0) {
        v9 = (struct s_1403a9de0_32 *)sub_140395de0(&local_28, u"PackageNamedNone", u"Core", 0);
        if (v9->f0x8_32 == 0) {
            v10 = (uint64_t)&g_141a682c0;
        } else {
            v10 = v9->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, v10) /* likely */;
        *(uint64_u *)local_20 = 0;
        v11 = local_28;
        if (v11 == 0) {
            v12 = NULL;
        } else {
            sub_140324820(v11) /* likely */;
            v12 = NULL;
        }
    } else {
        v13 = (void *)(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0);
        v14 = *(ptr_u *)&g_1423de380;
        if (v14 == NULL) {
            *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
            sub_14033a5e0();
            v14 = *(ptr_u *)&g_1423de380;
        }
        v12 = (void *)sub_1403bd850(v14, shadow_0, v13, 0);
    }
    *(uint64_u *)local_30 = 0;
    v15 = local_38;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return v12;
}
