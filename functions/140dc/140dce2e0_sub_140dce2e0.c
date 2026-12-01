/* sub_140dce2e0 @ 0x140dce2e0
 * 190 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dce35d RegisterRawInputDevices (import)
 *   0x140dce373 GetLastError (import)
 *   0x140dce393 sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e40db0 u"Raw mouse input thread RegisterRawInputDevices(0x%08X) faile..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14238430c g_14238430c read|write 4
 *   0x142510840 g_142510840 read 8
 *   0x142510854 g_142510854 read 4
 * interface:
 *   signature: i64@rax sub_140dce2e0()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dce2e0 sub_140dce2e0 (190 bytes)
// likely: the result (heuristic)
uint64_t sub_140dce2e0(void)
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3, v6, v8;
    bool v4;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_142510854;
    v2 = *(uint32_u *)&g_14238430c;
    if (v1 == v2) {
        return v2;
    }
    v3 = *(uint64_u *)&g_142510840;
    if (v3 == 0) {
        return v2;
    }
    v4 = v1 != 0;
    if (!v4) {
        if (*(int32_u *)&g_14238430c <= -1) {
            v5 = *(uint32_u *)&g_14238430c;
            *(uint32_u *)&g_14238430c = 0;
            return v5;
        }
        v3 = *(uint64_u *)&g_142510840;
    }
    local_18 = 0x20001;
    local_14 = v4 ? v1 : 1;
    local_10 = v4 ? v3 : 0;
    v6 = RegisterRawInputDevices(&local_18, 1, 16) /* likely */;
    if ((uint32_t)v6 != 0) {
        *(uint32_u *)&g_14238430c = v1;
        return v6;
    }
    v7 = (uint32_t)GetLastError() /* likely */;
    v8 = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Raw mouse input thread RegisterRawInputDevices(0x%08X) failed, error %d", v1, v7) /* likely */;
    return v8;
}
