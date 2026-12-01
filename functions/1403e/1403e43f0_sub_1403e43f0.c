/* sub_1403e43f0 @ 0x1403e43f0
 * 956 bytes, 49 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e4412 __chkstk
 *   0x1403e4444 memset (import)
 *   0x1403e4450 sub_1402cf3b0
 *   0x1403e4478 __stdio_common_vsnwprintf_s (import)
 *   0x1403e4498 sub_1403963c0
 *   0x1403e44f3 wcslen (import)
 *   0x1403e451f sub_140324c10
 *   0x1403e453e memcpy (import)
 *   0x1403e455f wcslen (import)
 *   0x1403e4587 sub_140324c10
 *   0x1403e45a7 memcpy (import)
 *   0x1403e45c1 (indirect)
 *   0x1403e45d4 sub_140324820
 *   0x1403e45e6 sub_140324820
 *   0x1403e4640 MessageBoxW (import)
 *   0x1403e4669 MessageBoxW (import)
 *   0x1403e4692 MessageBoxW (import)
 *   0x1403e46c2 MessageBoxW (import)
 *   0x1403e46ff GetModuleHandleW (import)
 *   0x1403e471c DialogBoxParamW (import)
 *   0x1403e474a GetModuleHandleW (import)
 *   0x1403e4767 DialogBoxParamW (import)
 *   0x1403e4784 MessageBoxW (import)
 *   0x1403e4799 __security_check_cookie
 * structure: 19 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b796c0 u"Message"
 *   0x141b7b020 u"Message"
 *   0x141b7b030 u"Message"
 *   0x141b7b040 u"Message"
 *   0x141b7b050 u"Message"
 *   0x141b7b060 u"Message"
 *   0x141b7b070 u"Message"
 * globals:
 *   0x1423b8df8 g_1423b8df8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e48 g_1423b8e48 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f28e0 g_1424f28e0 write 8
 *   0x1424f28e8 g_1424f28e8 write 8
 *   0x1424f28f0 g_1424f28f0 write 4
 * interface:
 *   signature: i64@rax sub_1403e43f0(i32 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403e43f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e43f0_32) == 24, "");

struct s_1403e43f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e43f0_33) == 80, "");

// 0x1403e43f0 sub_1403e43f0 (956 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e43f0(uint32_t a1, uint64_t a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v20, v21;
    struct s_1403963c0_0 *v2;
    struct s_1403e43f0_33 *v11;
    uint32_t v13, v16, v17, v18, v19;
    uint64_t local_8058;
    uint8_t local_8050[8];
    uint64_t local_8048;
    uint32_t local_8040;
    uint32_t local_803c;
    uint16_t local_8038;
    uint8_t local_8036[32766];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_2 = r8;
    shadow_3 = r9;
    __chkstk();
    local_8038 = 0;
    memset(local_8036, 0, 0x7ffe) /* likely */;
    v1 = sub_1402cf3b0();
    __stdio_common_vsnwprintf_s(*(uint64_u *)v1, &local_8038, 0x4000, 0x3fff, a2, 0, &shadow_2) /* likely */;
    if (*(uint32_u *)&g_1423b8e48 == 1) {
        v2 = *(ptr_u *)&g_1423b8e70;
        if (v2 != NULL) {
            sub_1403963c0(v2, &local_8038) /* likely */;
        }
        if (a1 == 1) {
            return 0;
        }
        if (a1 == 2) {
            return 1;
        }
        if (a1 == 3) {
            return 2;
        }
        if (a1 != 4 && a1 != 5) {
            return 1;
        }
        return 0;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423b8e18 == 0) {
        if (local_8038 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(&local_8038) /* likely */ + 1);
        }
        local_8048 = 0;
        local_8040 = v3;
        local_803c = v3;
        if ((int32_t)v3 < 1) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_8048 = v4;
            v5 = v4;
        }
        if ((uint32_t)v3 != 0) {
            memcpy(v4, &local_8038, (int64_t)(int32_t)v3 << 1) /* likely */;
        }
        v6 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8df8 + 16);
        if (local_8038 == 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)wcslen(&local_8038) /* likely */ + 1;
        }
        local_8058 = 0;
        *(uint32_u *)local_8050 = v7;
        *(uint32_u *)&local_8050[4] = v7;
        if ((int32_t)v7 < 1) {
            v8 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_8058 = v8;
            v7 = *(uint32_u *)local_8050;
        }
        if ((uint32_t)v7 != 0) {
            memcpy(v8, &local_8038, (int64_t)(int32_t)v7 << 1) /* likely */;
        }
        v9 = ((fn_t)v6)(*(uint64_u *)&g_1423b8df8, 3, &local_8058, a1) /* likely */;
        *(uint64_u *)local_8050 = 0;
        v10 = local_8058;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_8058 = 0;
        }
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        return (uint32_t)v9;
    }
    v11 = *(ptr_u *)&g_1423b8e70;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x48_64;
    }
    v13 = a1 - 1;
    if (v13 <= 5) {
        v14 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v13 << 2) + 5372790700) + 0x140000000;
        switch ((int64_t)(int32_t)v13) {
        case 0:
            v15 = (uint32_t)MessageBoxW(v12, &local_8038, u"Message", 4100) /* likely */ == 6;
            return v15;
        case 1:
            v15 = (uint32_t)MessageBoxW(v12, &local_8038, u"Message", 4097) /* likely */ == 1;
            return v15;
        case 2:
            v16 = (uint32_t)MessageBoxW(v12, &local_8038, u"Message", 4131) /* likely */;
            if (v16 == 6) {
                v17 = 0;
            } else {
                v17 = (uint32_t)(v16 != 7) + 1;
            }
            return v17;
        case 3:
            v18 = (uint32_t)MessageBoxW(v12, &local_8038, u"Message", 4390) /* likely */;
            if (v18 == 2) {
                v19 = 0;
            } else {
                v19 = (uint32_t)(v18 != 10) + 1;
            }
            return v19;
        case 4:
            *(ptr_u *)&g_1424f28e0 = &local_8038;
            *(ptr_u *)&g_1424f28e8 = (void *)u"Message";
            *(uint32_u *)&g_1424f28f0 = 0;
            v20 = GetModuleHandleW(0, (int64_t)(int32_t)v13, v14) /* likely */;
            v15 = DialogBoxParamW(v20, 101, v12, sub_1403e08c0, 0) /* likely */;
            return v15;
        case 5:
            *(ptr_u *)&g_1424f28e0 = &local_8038;
            *(ptr_u *)&g_1424f28e8 = (void *)u"Message";
            *(uint32_u *)&g_1424f28f0 = 1;
            v21 = GetModuleHandleW(0, (int64_t)(int32_t)v13, v14) /* likely */;
            v15 = DialogBoxParamW(v21, 102, v12, sub_1403e08c0, 0) /* likely */;
            return v15;
        default:
            __unreachable();
        }
    }
    MessageBoxW(v12, &local_8038, u"Message", 4096) /* likely */;
    return 1;
}
