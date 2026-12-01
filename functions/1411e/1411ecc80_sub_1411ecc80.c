/* sub_1411ecc80 @ 0x1411ecc80
 * 35 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecc85 __chkstk
 *   0x1411ecc8f TlsSetValue (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1411ecc80(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecc80 sub_1411ecc80 (35 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_1411ecc80(void *a1, uint64_t a2)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)TlsSetValue(*(uint32_u *)a1, a2) /* likely */ != 0;
    return v1;
}
