/* sub_14103c530 @ 0x14103c530
 * 91 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103c54c sub_140fcff30
 * tail calls:
 *   sub_140fd0540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d1b0 slot 15, class_141f1d380 slot 15
 * vtable slots:
 *   slot 15 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 15 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 * interface:
 *   signature: i32@rax sub_14103c530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

struct s_140fd0540_0; /* likely: accessed elsewhere (types.h) */

// 0x14103c530 sub_14103c530 (91 bytes)
// likely: the result (heuristic)
int32_t sub_14103c530(struct class_141f1a150 *this, void *a2, void *a3, void *a4)
{
    struct s_140fd0540_0 *v1;

    v1 = (struct s_140fd0540_0 *)sub_140fcff30((void *)this - 48);
    if (v1 == NULL) {
        return 2;
    }
    return sub_140fd0540(v1, a2, a3, a4);
}
