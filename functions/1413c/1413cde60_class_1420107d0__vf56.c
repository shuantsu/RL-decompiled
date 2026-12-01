/* class_1420107d0::vf56 @ 0x1413cde60
 * name: class_1420107d0::vf56 (vtable); C name class_1420107d0__vf56
 * 56 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cde70 sub_1413cc2a0
 *   0x1413cde7d sub_1413cc2a0
 *   0x1413cde88 sub_1413c7ac0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 56, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 56 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 56 of 0x142010a78 vtable_142010a78 [code]
 *   slot 56 of 0x142010d80 vtable_142010d80 [code]
 *   slot 56 of 0x142011168 vtable_142011168 [code]
 *   slot 56 of 0x142011a40 vtable_142011a40 [code]
 *   slot 56 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 56 of 0x142052058 vtable_142052058 [code]
 *   slot 56 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 56 of 0x142052d08 vtable_142052d08 [code]
 *   slot 56 of 0x142053880 vtable_142053880 [code]
 *   slot 56 of 0x142053f30 vtable_142053f30 [code]
 *   slot 56 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf56(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf55 at 0x1413cdd34, through class_1420107d0::vf56
 */
struct class_142015520; /* likely: a class, its layout is in types.h */

struct class_1420107d0; /* likely: a class, its layout is in types.h */

struct s_1413c7ac0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413cde60 class_1420107d0__vf56 (56 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf56(struct class_1420107d0 *this, struct class_142015520 *a2)
{
    if (sub_1413cc2a0(this) != 0) {
        sub_1413c7ac0(sub_1413cc2a0(this), a2);
    }
    return;
}
