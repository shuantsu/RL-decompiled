/* sub_140324dd0 @ 0x140324dd0
 * 79 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140324de8 wcslen (import)
 *   0x140324e06 wcsncpy_s (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140324dd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140324dd0 sub_140324dd0 (79 bytes)
// likely: the result (heuristic)
uint64_t sub_140324dd0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    int32_t v1, v2;

    v1 = (uint32_t)wcslen() /* likely */;
    v2 = a3 - v1;
    if (v2 >= 1) {
        wcsncpy_s(a1 + ((int64_t)v1 << 1), (int64_t)v2, a2, (int64_t)(v2 - 1)) /* likely */;
    }
    return a1;
}
