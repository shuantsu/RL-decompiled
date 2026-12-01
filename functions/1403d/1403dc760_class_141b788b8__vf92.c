/* class_141b788b8::vf92 @ 0x1403dc760
 * name: class_141b788b8::vf92 (vtable); C name class_141b788b8__vf92
 * 65 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dc779 sub_14030ad50
 *   0x1403dc784 sub_140303d60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b788b8 (slot 92, overrides class_141a8bc00::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: i32@rax class_141b788b8__vf92(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

// 0x1403dc760 class_141b788b8__vf92 (65 bytes)
// likely: the result (heuristic)
int32_t class_141b788b8__vf92(uint64_t a1, struct s_140303d60_0 *a2, void *a3)
{
    struct s_140303d60_1 *v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a3;
    sub_14030ad50(a2);
    sub_140303d60(a2, v1);
    return 1;
}
