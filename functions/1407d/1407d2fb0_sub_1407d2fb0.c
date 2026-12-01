/* sub_1407d2fb0 @ 0x1407d2fb0
 * 132 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d2fce sub_1407d31e0
 *   0x1407d2fe1 sub_1407d31e0
 *   0x1407d2ff4 sub_1407d31e0
 * tail calls:
 *   sub_1407d31e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 4, class_141c99b78 slot 4, class_141ca1128 slot 4, class_141ca12a8 slot 4, class_141ca1420 slot 4
 * vtable slots:
 *   slot 4 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 4 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 4 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 4 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 4 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i64@rax sub_1407d2fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140778ce0 at 0x140778d7d, through class_141c99b78::vf4
 * virtual caller (likely): sub_140798290 at 0x14079832d, through class_141c998a8::vf4
 */
// 0x1407d2fb0 sub_1407d2fb0 (132 bytes)
// likely: the result (heuristic)
uint64_t sub_1407d2fb0(void *a1, uint64_t a2)
{
    void *v1;

    v1 = a1 + 144;
    if (sub_1407d31e0(v1, 0) != 0) {
        if (sub_1407d31e0(a1 + 184, 0) != 0) {
            return sub_1407d31e0(a1 + (sub_1407d31e0(v1, 0) != a2 ? (uint32_t)144 : 184), 0);
        }
    }
    return 0;
}
