/* class_141c022d8::vf28 @ 0x140574340
 * name: class_141c022d8::vf28 (vtable); C name class_141c022d8__vf28
 * 52 bytes, 4 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405589c0
 *   sub_1405589c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c022d8 (slot 28, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 28 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 28 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: i64@rax class_141c022d8__vf28(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c022d8; /* likely: a class, its layout is in types.h; fields used here: f0x130_8, f0x153_8 */

// 0x140574340 class_141c022d8__vf28 (52 bytes)
// likely: the result (heuristic)
uint64_t class_141c022d8__vf28(struct class_141c022d8 *this, uint32_t a2)
{
    uint8_t v1;

    if ((this->f0x130_8 & 0x40) != 0) {
        if (a2 == 0) {
            v1 = this->f0x153_8;
            return sub_1405589c0((uint8_t)((int32_t)((uint32_t)v1 - 1) > -1 ? (uint32_t)(uint8_t)(v1 - 1) : a2));
        }
    }
    return sub_1405589c0(this->f0x153_8);
}
