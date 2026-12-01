/* class_14200d570::vf10 @ 0x141394d40
 * name: class_14200d570::vf10 (vtable); C name class_14200d570__vf10
 * 16 bytes, 2 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141400780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200d570 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14200d570 vtable_14200d570 [code]
 * interface:
 *   signature: i64@rax class_14200d570__vf10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d570; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141400780_0; /* likely: accessed elsewhere (types.h) */

// 0x141394d40 class_14200d570__vf10 (16 bytes)
// likely: the result (heuristic)
uint64_t class_14200d570__vf10(struct class_14200d570 *this, uint32_t a2)
{
    struct s_141400780_0 *v1;

    v1 = (struct s_141400780_0 *)this->f0x40_64;
    if (v1 != NULL) {
        return sub_141400780(v1, a2);
    }
    return 0;
}
