/* sub_140fe7fb0 @ 0x140fe7fb0
 * 183 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe7ff1 WideCharToMultiByte (import)
 *   0x140fe800f wcslen (import)
 *   0x140fe801b wcslen (import)
 *   0x140fe8045 WideCharToMultiByte (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe7fb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fe7fb0 sub_140fe7fb0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140fe7fb0(uint64_t a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a3 == NULL) {
        WideCharToMultiByte(0xfde9, 0, a1, 0xffffffff, 0, 0, 0, 0) /* likely */;
        return;
    }
    v1 = a2 - 1;
    if ((uint32_t)wcslen() /* likely */ >= v1) {
        v2 = v1;
    } else {
        wcslen(a1, /*out rax*/ &v2) /* likely */;
    }
    *(uint8_t *)(a3 + (int32_t)WideCharToMultiByte(0xfde9, 0, a1, (uint32_t)v2, a3, (uint32_t)a2, 0, 0) /* likely */) = 0;
    return;
}
