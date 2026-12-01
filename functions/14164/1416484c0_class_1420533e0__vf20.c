/* class_1420533e0::vf20 @ 0x1416484c0
 * name: class_1420533e0::vf20 (vtable); C name class_1420533e0__vf20
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141390190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420533e0 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_141390190_1; /* likely: accessed elsewhere (types.h) */

struct s_141390190_0; /* likely: accessed elsewhere (types.h) */

// 0x1416484c0 class_1420533e0__vf20 (9 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf20(struct class_1420533e0 *this, struct s_141390190_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_141390190(this->f0x10_64, a2, a3, a4); return;
}
