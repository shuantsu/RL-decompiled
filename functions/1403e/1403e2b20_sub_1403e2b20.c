/* sub_1403e2b20 @ 0x1403e2b20
 * 570 bytes, 20 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdc10, unwind sub_1419bdc30
 * calls:
 *   0x1403e2b39 sub_1402d32a0
 *   0x1403e2b3f GetActiveWindow (import)
 *   0x1403e2b48 OpenClipboard (import)
 *   0x1403e2b6c GetClipboardData (import)
 *   0x1403e2b8c GetClipboardData (import)
 *   0x1403e2bb3 sub_1402e3790
 *   0x1403e2bc3 GlobalLock (import)
 *   0x1403e2bdf sub_1402e3790
 *   0x1403e2c29 sub_1402d29e0
 *   0x1403e2c63 sub_140393420
 *   0x1403e2cec sub_1402e3790
 *   0x1403e2cf7 sub_1402d3310
 *   0x1403e2d02 GlobalUnlock (import)
 *   0x1403e2d09 CloseClipboard (import)
 *   0x1403e2d1d sub_1402e3790
 *   0x1403e2d30 sub_1402d2ee0
 *   0x1403e2d45 sub_1402d3310
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b7a65c g_141b7a65c arg
 *   0x141b7ade8 g_141b7ade8 arg
 * interface:
 *   signature: i64@rax sub_1403e2b20(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d2ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e2b20 sub_1403e2b20 (570 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e2b20(uint64_t a1)
{
    uint64_t v1;
    uint32_t local_88;
    uint16_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = a1;
    local_70 = 0;
    sub_1402d32a0(local_68);
    v1 = GetActiveWindow(local_68) /* likely */;
    if ((uint32_t)OpenClipboard(v1) /* likely */ == 0) {
        sub_1402e3790(local_68, &g_141b7ade8);
    } else {
        local_78 = 0;
        local_80 = 0;
        local_78 = GetClipboardData(13) /* likely */;
        local_80 = 1;
        if (local_78 == 0) {
            local_78 = GetClipboardData(1) /* likely */;
            local_80 = 0;
        }
        if (local_78 != 0) {
            local_58 = GlobalLock(local_78) /* likely */;
            if (local_80 == 0) {
                local_50 = local_58;
                local_88 = 0;
                while (*(uint8_t *)(local_50 + (int32_t)local_88) != 0) {
                    local_88 = local_88 + 1;
                }
                sub_1402d29e0(&local_48, local_88 + 1);
                local_88 = 0;
                for (;;) {
                    local_6c = local_40;
                    if ((int32_t)local_88 >= (int32_t)local_6c) break;
                    local_84 = (uint16_t)sub_140393420(*(uint8_t *)(local_50 + (int32_t)local_88));
                    local_38 = local_48;
                    local_30 = local_38;
                    local_28 = local_30 + ((int64_t)(int32_t)local_88 << 1);
                    *(uint16_u *)local_28 = local_84;
                    local_88 = local_88 + 1;
                }
                local_20 = local_48;
                local_18 = local_20;
                local_10 = local_18;
                sub_1402e3790(local_68, local_10);
                sub_1402d3310(&local_48);
            } else {
                sub_1402e3790(local_68, local_58);
            }
            GlobalUnlock(local_78) /* likely */;
        } else {
            sub_1402e3790(local_68, &g_141b7a65c);
        }
        CloseClipboard() /* likely */;
    }
    sub_1402d2ee0(shadow_0, local_68);
    local_70 = local_70 | 1;
    sub_1402d3310(local_68);
    return shadow_0;
}
