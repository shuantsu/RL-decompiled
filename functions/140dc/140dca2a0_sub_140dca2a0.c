/* sub_140dca2a0 @ 0x140dca2a0
 * 202 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dca2b3 GetMessageW (import)
 *   0x140dca2e8 GetModuleHandleW (import)
 *   0x140dca300 SetWindowsHookExW (import)
 *   0x140dca321 UnhookWindowsHookEx (import)
 *   0x140dca33b GetMessageW (import)
 *   0x140dca355 UnhookWindowsHookEx (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510738 g_142510738 read|write 8
 * interface:
 *   signature: i32@rax sub_140dca2a0()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dca2a0 sub_140dca2a0 (202 bytes)
// likely: the result (heuristic)
int32_t sub_140dca2a0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_38[8];
    uint32_t local_30;
    uint64_t local_28;

    v1 = (uint32_t)GetMessageW(local_38, 0, 0, 0) /* likely */;
    for (; v1 != 0; v1 = (uint32_t)GetMessageW(local_38, 0, 0, 0) /* likely */) {
        if (local_30 != 1024) continue;
        v2 = local_28;
        if (v2 == 0) break;
        if (v2 != 1) {
            if (v2 != 2) continue;
            v3 = *(uint64_u *)&g_142510738;
            if (v3 != 0) {
                UnhookWindowsHookEx(v3) /* likely */;
                *(uint64_u *)&g_142510738 = 0;
            }
        } else if (*(uint64_u *)&g_142510738 == 0) {
            v4 = GetModuleHandleW(0) /* likely */;
            *(uint64_u *)&g_142510738 = SetWindowsHookExW(13, sub_140dca1f0, v4, 0) /* likely */;
        }
    }
    v5 = *(uint64_u *)&g_142510738;
    if (v5 != 0) {
        UnhookWindowsHookEx(v5) /* likely */;
        *(uint64_u *)&g_142510738 = 0;
    }
    return 0;
}
