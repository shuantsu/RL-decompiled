/* class_142002480::vf13 @ 0x1400e6740
 * name: class_142002480::vf13 (vtable); C name class_142002480__vf13
 * 29 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e6748 sub_140139000
 * tail calls:
 *   sub_14013c7e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142002480 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142002480 vtable_142002480 [code]
 * interface:
 *   signature: void class_142002480__vf13(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013c7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14013c7e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400e6740 class_142002480__vf13 (29 bytes)
// likely: that there is no result (heuristic)
void class_142002480__vf13(uint64_t a1, struct s_14013c7e0_0 *a2)
{
    struct s_14013c7e0_1 *v1;

    v1 = (struct s_14013c7e0_1 *)sub_140139000();
    sub_14013c7e0(a2, v1); return;
}
