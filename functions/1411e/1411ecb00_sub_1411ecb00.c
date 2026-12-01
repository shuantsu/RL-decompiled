/* sub_1411ecb00 @ 0x1411ecb00
 * 63 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecb0b __chkstk
 *   0x1411ecb16 GetLastError (import)
 *   0x1411ecb20 TlsGetValue (import)
 *   0x1411ecb2b SetLastError (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411ecb00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecb00 sub_1411ecb00 (63 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411ecb00(void *a1)
{
    uint64_t v1;
    void *v2;

    __chkstk();
    v1 = GetLastError() /* likely */;
    v2 = (void *)TlsGetValue(*(uint32_u *)a1) /* likely */;
    SetLastError((uint32_t)v1) /* likely */;
    return v2;
}
