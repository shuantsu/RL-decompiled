/* class_142027df0::vf0 @ 0x141566ac0
 * name: class_142027df0::vf0 (vtable); C name class_142027df0__vf0
 * 36 bytes, 4 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141637f00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142027df0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x142027df0 vtable_142027df0 [code]
 * interface:
 *   signature: void class_142027df0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

// 0x141566ac0 class_142027df0__vf0 (36 bytes)
// likely: that there is no result (heuristic)
void class_142027df0__vf0(struct class_142027df0 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    v1 = this->f0x48_32;
    if ((uint8_t)(v1 & 0x1f) < 11 || ((uint8_t)(v1 >> 9) & 1) != 0) {
        return;
    }
    sub_141637f00(a2, (void *)this + 72, a3); return;
}
