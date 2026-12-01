/* sub_140396ec0 @ 0x140396ec0
 * 94 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140396ed5 sub_1403a4c80
 *   0x140396ef5 wcslen (import)
 *   0x140396f01 _wtoi (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140396ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140396ec0 sub_140396ec0 (94 bytes)
// likely: the result (heuristic)
uint64_t sub_140396ec0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = sub_1403a4c80(a1, a2);
    if (v1 != 0) {
        v2 = wcslen(a2) /* likely */;
        *(uint32_u *)a3 = (uint32_t)_wtoi(v1 + ((int64_t)(int32_t)v2 << 1)) /* likely */;
        return 1;
    }
    return v1;
}
