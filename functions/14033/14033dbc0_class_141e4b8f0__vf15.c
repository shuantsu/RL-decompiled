/* class_141e4b8f0::vf15 @ 0x14033dbc0
 * name: class_141e4b8f0::vf15 (vtable); C name class_141e4b8f0__vf15
 * 67 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033dbdf (indirect)
 *   0x14033dbf0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b8f0 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 * interface:
 *   signature: i32@rax class_141e4b8f0__vf15(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14033dbc0 class_141e4b8f0__vf15 (67 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t class_141e4b8f0__vf15(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;

    v1 = a5;
    v2 = *(ptr_u *)a2;
    if (a3 != -1) {
        VCALL(v2, 14)(v2, a3) /* likely */;
    }
    VCALL(v2, 1)(v2, v1, a4) /* likely */;
    return 1;
}
