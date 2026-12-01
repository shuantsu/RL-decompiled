/* class_142081468::vf6 @ 0x141813090
 * name: class_142081468::vf6 (vtable); C name class_142081468__vf6
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_14209ad88::vf6
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142081468 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142081468 vtable_142081468 [code]
 * interface:
 *   signature: void class_142081468__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081468; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct class_14209ad88; /* likely: a class, its layout is in types.h */

// 0x141813090 class_142081468__vf6 (9 bytes)
// likely: that there is no result (heuristic)
void class_142081468__vf6(struct class_142081468 *this, uint64_t a2, uint64_t a3)
{
    uint64_t r9; // = r9 at entry

    class_14209ad88__vf6((struct class_14209ad88 *)this->f0x20_64, a2, a3, r9) /* likely */; return;
}
