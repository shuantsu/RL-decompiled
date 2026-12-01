/* class_14200fcb0::vf12 @ 0x1413bc800
 * name: class_14200fcb0::vf12 (vtable); C name class_14200fcb0__vf12
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413bc780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fcb0 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x14200fcb0 vtable_14200fcb0 [code]
 * interface:
 *   signature: void class_14200fcb0__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1413bc780_1; /* likely: accessed elsewhere (types.h) */

struct s_1413bc780_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bc800 class_14200fcb0__vf12 (9 bytes)
// likely: that there is no result (heuristic)
void class_14200fcb0__vf12(struct class_14200fcb0 *this, struct s_1413bc780_1 *a2, int64_t a3)
{
    sub_1413bc780(this->f0x40_64, a2, a3); return;
}
