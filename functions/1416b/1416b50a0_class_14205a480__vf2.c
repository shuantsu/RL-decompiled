/* class_14205a480::vf2 @ 0x1416b50a0
 * name: class_14205a480::vf2 (vtable); C name class_14205a480__vf2
 * 145 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b50b9 sub_141381330
 *   0x1416b50cf sub_14137f2d0
 *   0x1416b50dc sub_14137f2d0
 *   0x1416b50ed sub_14137f2d0
 *   0x1416b5101 sub_14137f2d0
 *   0x1416b5112 sub_14137f2d0
 *   0x1416b5121 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c8fc "%s"
 *   0x14205c210 "imecommand: '"
 *   0x14205c220 "' '"
 *   0x14205c224 "'\n"
 * class: class_14205a480 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void class_14205a480__vf2(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b50a0 class_14205a480__vf2 (145 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_14205a480__vf2(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct s_14135f700_0 *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_141381330(a2 + 16, &shadow_1);
    v1 = (void *)shadow_1;
    if (v1 != NULL) {
        sub_14137f2d0(v1, "imecommand: '") /* likely */;
        sub_14137f2d0(shadow_1, a3) /* likely */;
        sub_14137f2d0(shadow_1, "' '") /* likely */;
        sub_14137f2d0(shadow_1, "%s", a4) /* likely */;
        sub_14137f2d0(shadow_1, "'\n") /* likely */;
        v2 = (struct s_14135f700_0 *)shadow_1;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
    }
    return;
}
