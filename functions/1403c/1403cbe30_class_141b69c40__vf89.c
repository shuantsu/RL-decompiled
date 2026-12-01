/* class_141b69c40::vf89 @ 0x1403cbe30
 * name: class_141b69c40::vf89 (vtable); C name class_141b69c40__vf89
 * 85 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cbe52 sub_140398300
 *   0x1403cbe60 sub_1402d5010
 *   0x1403cbe79 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b734bc u"%f"
 * class: class_141b69c40 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b69c40 vtable_141b69c40 [code]
 * interface:
 *   signature: void class_141b69c40__vf89(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

// 0x1403cbe30 class_141b69c40__vf89 (85 bytes)
// likely: that there is no result (heuristic)
void class_141b69c40__vf89(uint64_t a1, struct s_1402d5010_0 *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t local_10;

    sub_140398300(&local_18, u"%f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)a3)) /* likely */;
    sub_1402d5010(a2, &local_18);
    local_10 = 0;
    v1 = local_18;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
