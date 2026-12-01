/* sub_14045c3d0 @ 0x14045c3d0
 * 76 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045c3e7 sub_14044f430
 *   0x14045c40e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b900a8 slot 5, class_141eb1d00 slot 5
 * vtable slots:
 *   slot 5 of 0x141b90600 vtable_141b90600 [code]
 *   slot 5 of 0x141eb2258 vtable_141eb2258 [code]
 * interface:
 *   signature: void sub_14045c3d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140543960 at 0x140543997, through class_141b7b080::vf5 (vf5__purecall)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x14045c3d0 sub_14045c3d0 (76 bytes)
// likely: that there is no result (heuristic)
void sub_14045c3d0(struct class_141b7b080 *this, uint64_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)sub_14044f430((void *)this - 600);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 1024);
        local_18 = *(uint128_u *)a3;
        ((fn_t)v2)(v1, a2, &local_18) /* likely */;
    }
    return;
}
