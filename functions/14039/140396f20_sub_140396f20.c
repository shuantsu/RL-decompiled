/* sub_140396f20 @ 0x140396f20
 * 105 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140396f35 sub_1403a4c80
 *   0x140396f55 wcslen (import)
 *   0x140396f6c wcstoul (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140396f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140396f20 sub_140396f20 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_140396f20(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = sub_1403a4c80(a1, a2);
    if (v1 != 0) {
        v2 = wcslen(a2) /* likely */;
        *(uint32_u *)a3 = (uint32_t)wcstoul(v1 + ((int64_t)(int32_t)v2 << 1), shadow_3, 10) /* likely */;
        return 1;
    }
    return v1;
}
