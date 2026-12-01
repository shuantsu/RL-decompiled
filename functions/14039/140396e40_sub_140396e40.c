/* sub_140396e40 @ 0x140396e40
 * 116 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140396e55 sub_1403a4c80
 *   0x140396e65 wcslen (import)
 *   0x140396e74 _wtoi (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140396e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140396e40 sub_140396e40 (116 bytes)
// likely: the result (heuristic)
int32_t sub_140396e40(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = sub_1403a4c80(a1, a2);
    if (v1 != 0) {
        v2 = (void *)(v1 + ((int64_t)(int32_t)wcslen(a2) /* likely */ << 1));
        v3 = (uint8_t)_wtoi(v2) /* likely */;
        *(uint8_t *)a3 = v3;
        if (v3 != 0 || (uint16_t)(*(uint16_u *)v2 - 48) < 10) {
            return 1;
        }
    }
    return 0;
}
