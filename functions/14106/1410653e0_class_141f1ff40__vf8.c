/* class_141f1ff40::vf8 @ 0x1410653e0
 * name: class_141f1ff40::vf8 (vtable); C name class_141f1ff40__vf8
 * 44 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141085780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1ff40 (slot 8, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1ff40 vtable_141f1ff40 [code]
 * interface:
 *   signature: i32@rax class_141f1ff40__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ff40; /* likely: a class, its layout is in types.h; fields used here: f0x48_8, f0x49_8 */

// 0x1410653e0 class_141f1ff40__vf8 (44 bytes)
// likely: the result (heuristic)
int32_t class_141f1ff40__vf8(struct class_141f1ff40 *this, void *a2)
{
    void *v1, *v3;
    uint8_t v2, v4;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    this->f0x48_8 = v2 != 0;
    v3 = *(ptr_u *)a2;
    v4 = *(uint8_t *)v3;
    *(ptr_u *)a2 = v3 + 1;
    this->f0x49_8 = v4;
    return sub_141085780(this, a2);
}
