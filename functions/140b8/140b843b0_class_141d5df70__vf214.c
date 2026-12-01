/* class_141d5df70::vf214 @ 0x140b843b0
 * name: class_141d5df70::vf214 (vtable); C name class_141d5df70__vf214
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b843be sub_1403e2db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5df70 (slot 214, introduced)
 * vtable slots:
 *   slot 214 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: void class_141d5df70__vf214(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d5df70::vf18 at 0x140b80ae4, through class_141d5df70::vf214
 * virtual caller (likely): class_141d5df70::vf13 at 0x140b831fd, through class_141d5df70::vf214
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b843b0 class_141d5df70__vf214 (35 bytes)
// likely: that there is no result (heuristic)
void class_141d5df70__vf214(struct class_141d5df70 *this)
{
    uint8_t local_18[16];

    *(uint128_u *)((void *)this + 924) = *(uint128_u *)sub_1403e2db0(local_18);
    return;
}
