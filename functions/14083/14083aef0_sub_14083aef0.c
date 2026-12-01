/* sub_14083aef0 @ 0x14083aef0
 * 67 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083af06 sub_1402d35a0
 *   0x14083af0e class_141b55b08::~class_141b55b08
 *   0x14083af20 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14083aef0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55b08; /* likely: a class, its layout is in types.h */

// 0x14083aef0 sub_14083aef0 (67 bytes)
// likely: the result (heuristic)
struct class_141b55b08 *sub_14083aef0(struct class_141b55b08 *a1, uint8_t a2)
{
    sub_1402d35a0((void *)a1 + 968);
    class_141b55b08__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
