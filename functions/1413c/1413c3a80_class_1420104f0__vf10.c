/* class_1420104f0::vf10 @ 0x1413c3a80
 * name: class_1420104f0::vf10 (vtable); C name class_1420104f0__vf10
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413c37d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420104f0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x1420104f0 vtable_1420104f0 [code]
 * interface:
 *   signature: i32@rax class_1420104f0__vf10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413c37d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c3a80 class_1420104f0__vf10 (18 bytes)
// likely: the result (heuristic)
int32_t class_1420104f0__vf10(struct class_1420104f0 *this, void *a2, int32_t a3)
{
    struct s_1413c37d0_0 *v1;

    v1 = (struct s_1413c37d0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        return sub_1413c37d0(v1, a2, (uint32_t)a3);
    }
    return 0xffffffff;
}
