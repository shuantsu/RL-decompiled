/* class_141c07340::vf97 @ 0x140598d70
 * name: class_141c07340::vf97 (vtable); C name class_141c07340__vf97
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598d7e sub_1403e2db0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c07340 (slot 97, introduced; also inherited by 16 classes)
 * vtable slots:
 *   slot 97 of 0x141c07340 vtable_141c07340 [code]
 *   slot 97 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 97 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 97 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 97 of 0x141c08038 vtable_141c08038 [code]
 *   slot 97 of 0x141c08348 vtable_141c08348 [code]
 *   slot 97 of 0x141c08658 vtable_141c08658 [code]
 *   slot 97 of 0x141c08968 vtable_141c08968 [code]
 *   slot 97 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 97 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 97 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 97 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 97 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 97 of 0x141d5eb78 vtable_141d5eb78 [code]
 *   slot 97 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 97 of 0x141ebdd50 vtable_141ebdd50 [code]
 * interface:
 *   signature: void class_141c07340__vf97(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf18 at 0x140594db0, through class_141c07340::vf97
 * virtual caller (likely): class_141c076c0::vf13 at 0x140598726, through class_141c076c0::vf97
 * virtual caller (likely): class_141c07d28::vf13 at 0x140598a54, through class_141c07d28::vf97
 * virtual caller (likely): class_141c07340::vf13 at 0x140598ba4, through class_141c07340::vf97
 * virtual caller (likely): class_141c08658::vf13 at 0x140598c14, through class_141c08658::vf97
 */
struct class_141c07340; /* likely: a class, its layout is in types.h */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x140598d70 class_141c07340__vf97 (35 bytes)
// likely: that there is no result (heuristic)
void class_141c07340__vf97(struct class_141c07340 *this)
{
    uint8_t local_18[16];

    *(uint128_u *)((void *)this + 288) = *(uint128_u *)sub_1403e2db0(local_18);
    return;
}
