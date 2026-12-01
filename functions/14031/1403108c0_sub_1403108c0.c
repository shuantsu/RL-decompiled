/* sub_1403108c0 @ 0x1403108c0
 * 139 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140310904 CreateFileW (import)
 *   0x140310919 GetLastError (import)
 *   0x140310933 sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50360 u"Failed to read file: %s, GetLastError %u"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1403108c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403108c0 sub_1403108c0 (139 bytes)
// likely: the result (heuristic)
uint64_t sub_1403108c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = CreateFileW(a1, 0x80000000, ((a2 & 0x10) | 8) >> 3, 0, 3, 128, 0) /* likely */;
    if (v1 == -1 && ((uint8_t)a2 & 1) != 0) {
        v2 = GetLastError() /* likely */;
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to read file: %s, GetLastError %u", a1, (uint32_t)v2) /* likely */;
    }
    return v1;
}
