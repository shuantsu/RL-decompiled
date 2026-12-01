/* sub_140dc2080 @ 0x140dc2080
 * 240 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc20d4 RegisterClassExW (import)
 *   0x140dc2118 CreateWindowExW (import)
 *   0x140dc212a GetLastError (import)
 *   0x140dc2146 sub_140396550
 *   0x140dc2156 GetCurrentThreadId (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e42710 u"Raw mouse input thread could not create the message-only win..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423843a0 g_1423843a0 read 8
 *   0x142510834 g_142510834 write 4
 *   0x142510840 g_142510840 write 8
 *   0x142511830 g_142511830 read 8
 * interface:
 *   signature: i32@rax sub_140dc2080()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc2080 sub_140dc2080 (240 bytes)
// likely: the result (heuristic)
int32_t sub_140dc2080(void)
{
    uint64_t v1, v2, v3;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_58 = 80;
    local_50 = (uint64_t)sub_140dce3a0;
    local_40 = *(uint64_u *)&g_142511830;
    local_18 = *(uint64_u *)&g_1423843a0;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_10 = 0;
    RegisterClassExW(&local_58, 0.0) /* likely */;
    v1 = *(uint64_u *)&g_1423843a0;
    v2 = CreateWindowExW(0, v1, v1, 0, 0, 0, 0, 0, 0xfffffffffffffffd, 0, *(uint64_u *)&g_142511830, 0) /* likely */;
    *(uint64_u *)&g_142510840 = v2;
    if (v2 != 0) {
        *(uint32_u *)&g_142510834 = (uint32_t)GetCurrentThreadId() /* likely */;
        return 1;
    }
    v3 = GetLastError() /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Raw mouse input thread could not create the message-only window, error %d", (uint32_t)v3) /* likely */;
    return 0;
}
