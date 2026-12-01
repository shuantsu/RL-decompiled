/* class_141cdd2c8::vf9 @ 0x1408acaa0
 * name: class_141cdd2c8::vf9 (vtable); C name class_141cdd2c8__vf9
 * 36 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408acab2 sub_1408cb790
 * tail calls:
 *   sub_1403a7810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ff5e0 g_1424ff5e0 read 4
 * class: class_141cdd2c8 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141cdd2c8 vtable_141cdd2c8 [code]
 * interface:
 *   signature: i64@rax class_141cdd2c8__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdd2c8; /* likely: a class, its layout is in types.h */

// 0x1408acaa0 class_141cdd2c8__vf9 (36 bytes)
// likely: the result (heuristic)
uint64_t class_141cdd2c8__vf9(struct class_141cdd2c8 *this)
{
    if (*(uint32_u *)&g_1424ff5e0 != 0) {
        sub_1408cb790(this);
    }
    return sub_1403a7810(this);
}
