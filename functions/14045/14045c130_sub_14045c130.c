/* sub_14045c130 @ 0x14045c130
 * 67 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045c148 sub_14044f430
 *   0x14045c165 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b900a8 slot 3, class_141eb1d00 slot 3
 * vtable slots:
 *   slot 3 of 0x141b90600 vtable_141b90600 [code]
 *   slot 3 of 0x141eb2258 vtable_141eb2258 [code]
 * interface:
 *   signature: void sub_14045c130(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x14045c130 sub_14045c130 (67 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14045c130(struct class_141b7b080 *this, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_14044f430((void *)this - 600);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 1032);
        ((fn_t)v2)(v1, a2, v2) /* likely */;
    }
    return;
}
