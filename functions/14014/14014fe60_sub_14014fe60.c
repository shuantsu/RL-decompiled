/* sub_14014fe60 @ 0x14014fe60
 * 59 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14014fe83 class_141fff7e0::class_141fff7e0 (18)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14014fe60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x14014fe60 sub_14014fe60 (59 bytes)
// likely: that there is no result (heuristic)
void sub_14014fe60(uint64_t a1, struct class_141fff7e0 *a2, void *a3)
{
    uint64_t r9; // = r9 at entry
    struct class_141fff7e0 *v1;
    void *v2;

    v1 = a2;
    v2 = a3;
    while (a3 != a2) {
        class_141fff7e0__ctor_18(a2, v1, v2, r9) /* likely */;
        a2 = (void *)a2 + 144;
        v1 = (struct class_141fff7e0 *)__clobbered_rdx;
        v2 = (void *)__clobbered_r8;
        r9 = __clobbered_r9;
    }
    return;
}
