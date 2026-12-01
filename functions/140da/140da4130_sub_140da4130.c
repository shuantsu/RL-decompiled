/* sub_140da4130 @ 0x140da4130
 * 101 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da414d wcslen (import)
 *   0x140da415b wcslen (import)
 *   0x140da4167 wcslen (import)
 * tail calls:
 *   wcsncat_s (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140da4130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140da4130 sub_140da4130 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140da4130(void *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v2;
    uint64_t v3;

    v1 = (uint32_t)a3 - (uint32_t)wcslen() /* likely */ - 1;
    if (v1 < (int32_t)wcslen(a2) /* likely */) {
        v2 = v1;
    } else {
        wcslen(a2, /*out rax*/ &v3) /* likely */;
        v2 = v3;
    }
    wcsncat_s(a1, a3, a2, (int64_t)v2) /* likely */; return;
}
