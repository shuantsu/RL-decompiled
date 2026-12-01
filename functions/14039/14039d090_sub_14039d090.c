/* sub_14039d090 @ 0x14039d090
 * 88 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039d0b2 sub_140396550
 *   0x14039d0c1 (indirect)
 *   0x14039d0ce (indirect)
 *   0x14039d0d1 GetCurrentProcess (import)
 * tail calls:
 *   TerminateProcess (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b69510 u"%s (exit code %d)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_14039d090(i32 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14039d090 sub_14039d090 (88 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14039d090(uint32_t a1, uint64_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"%s (exit code %d)", a2, a1) /* likely */;
    v1 = *(ptr_u *)&g_1422b1420;
    VCALL(v1, 7)(v1) /* likely */;
    v2 = *(ptr_u *)&g_1422b1420;
    VCALL(v2, 2)(v2) /* likely */;
    v3 = GetCurrentProcess() /* likely */;
    TerminateProcess(v3, a1) /* likely */; return;
}
