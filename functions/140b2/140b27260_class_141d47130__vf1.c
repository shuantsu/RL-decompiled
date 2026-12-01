/* class_141d47130::vf1 @ 0x140b27260
 * name: class_141d47130::vf1 (vtable); C name class_141d47130__vf1
 * 152 bytes, 13 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d47130 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d47130 vtable_141d47130 [code]
 * interface:
 *   signature: i64@rax class_141d47130__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47130; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

// 0x140b27260 class_141d47130__vf1 (152 bytes)
// likely: the result (heuristic)
uint64_t class_141d47130__vf1(struct class_141d47130 *this, uint64_t a2, void *a3)
{
    void *v1;

    if (a2 == 400) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 248);
        return 1;
    }
    if (a2 == 401) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 264);
        return 1;
    }
    if (a2 == 405) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 280);
        return 1;
    }
    if (a2 == 402) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 296);
        return 1;
    }
    if (a2 == 406) {
        *(uint128_u *)a3 = *(uint128_u *)((void *)this + 312);
        return 1;
    }
    v1 = (void *)this->f0xf0_64;
    if (v1 != NULL) {
        return VCALL(v1, 1)(v1, a2, a3) /* likely */;
    }
    return 0;
}
