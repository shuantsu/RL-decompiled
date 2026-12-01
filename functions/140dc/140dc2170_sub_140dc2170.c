/* sub_140dc2170 @ 0x140dc2170
 * 339 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc2176 sub_140dce2e0
 *   0x140dc2195 GetMessageW (import)
 *   0x140dc2241 RegisterRawInputDevices (import)
 *   0x140dc2253 GetLastError (import)
 *   0x140dc2273 sub_140396550
 *   0x140dc227f TranslateMessage (import)
 *   0x140dc228a DispatchMessageW (import)
 *   0x140dc229d GetMessageW (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e40db0 u"Raw mouse input thread RegisterRawInputDevices(0x%08X) faile..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14238430c g_14238430c read|write 4
 *   0x142510840 g_142510840 read 8
 *   0x142510854 g_142510854 read 4
 *   0x142510858 g_142510858 write 4
 * interface:
 *   signature: i32@rax sub_140dc2170()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc2170 sub_140dc2170 (339 bytes)
// likely: the result (heuristic)
int32_t sub_140dc2170(void)
{
    uint32_t v1, v4;
    uint64_t v2;
    bool v3;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t local_30;

    sub_140dce2e0();
    *(uint32_u *)&g_142510858 = 1;
    if ((int32_t)GetMessageW(local_38, 0, 0, 0) /* likely */ < 1) {
        return 0;
    }
    do {
        if (local_30 != 0x8036) {
            TranslateMessage(local_38) /* likely */;
            DispatchMessageW(local_38) /* likely */;
        } else {
            v1 = *(uint32_u *)&g_142510854;
            if (v1 == *(uint32_u *)&g_14238430c) continue;
            v2 = *(uint64_u *)&g_142510840;
            if (v2 == 0) continue;
            v3 = v1 != 0;
            if (!v3) {
                if (*(int32_u *)&g_14238430c <= -1) {
                    *(uint32_u *)&g_14238430c = 0;
                    continue;
                }
                v2 = *(uint64_u *)&g_142510840;
            }
            local_48 = 0x20001;
            local_44 = v3 ? v1 : 1;
            local_40 = v3 ? v2 : 0;
            if ((uint32_t)RegisterRawInputDevices(&local_48, 1, 16) /* likely */ == 0) {
                v4 = (uint32_t)GetLastError() /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Raw mouse input thread RegisterRawInputDevices(0x%08X) failed, error %d", v1, v4) /* likely */;
            } else {
                *(uint32_u *)&g_14238430c = v1;
            }
        }
    } while ((int32_t)GetMessageW(local_38, 0, 0, 0) /* likely */ > 0);
    return 0;
}
