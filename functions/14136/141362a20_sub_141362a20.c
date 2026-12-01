/* sub_141362a20 @ 0x141362a20
 * 75 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141362a40 (indirect)
 * tail calls:
 *   class_1420086e0::class_1420086e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 11, class_141dfd7b0 slot 11, class_142008610 slot 11, class_1420086e0 slot 11, class_14200e958 slot 11, class_14200f1f0 slot 11, class_142012700 slot 11, class_142012a78 slot 11, … (11 in all)
 * vtable slots:
 *   slot 11 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 11 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 11 of 0x142008610 vtable_142008610 [code]
 *   slot 11 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 11 of 0x14200e958 vtable_14200e958 [code]
 *   slot 11 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 11 of 0x142012700 vtable_142012700 [code]
 *   slot 11 of 0x142012a78 vtable_142012a78 [code]
 *   slot 11 of 0x142013918 vtable_142013918 [code]
 *   slot 11 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 11 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: void sub_141362a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141361a20_2; /* likely: accessed elsewhere (types.h) */

struct class_1420086e0; /* likely: a class, its layout is in types.h */

// 0x141362a20 sub_141362a20 (75 bytes)
// likely: that there is no result (heuristic)
void sub_141362a20(void *a1, struct s_141361a20_2 *a2, void *a3)
{
    struct class_1420086e0 *v1;

    v1 = (struct class_1420086e0 *)VCALL(a3, 10)(a3, 64, 0) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_1420086e0__ctor(v1, a1, a2); return;
}
