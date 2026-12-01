/* sub_140da41a0 @ 0x140da41a0
 * 106 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da41c4 wcslen (import)
 *   0x140da41d4 wcslen (import)
 *   0x140da41e9 wcsncpy_s (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140da41a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da41a0 sub_140da41a0 (106 bytes)
// likely: the result (heuristic)
int32_t sub_140da41a0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a3 - 1;
    if (v1 >= wcslen(a2) /* likely */ + 1) {
        v1 = wcslen(a2) /* likely */ + 1;
    }
    wcsncpy_s(a1, a3, a2, v1) /* likely */;
    *(uint16_u *)(a1 + (v1 << 1)) = 0;
    return 0;
}
