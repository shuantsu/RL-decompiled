/* class_142013c48::vf14 @ 0x14140e850
 * name: class_142013c48::vf14 (vtable); C name class_142013c48__vf14
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1413bebc0, this-adjust +0x28
 * tail calls:
 *   sub_1413bebc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142013c48 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: void class_142013c48__vf14(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013c48; /* likely: a class, its layout is in types.h */

// 0x14140e850 class_142013c48__vf14 (9 bytes)
// likely: that there is no result (heuristic)
void class_142013c48__vf14(struct class_142013c48 *this, uint32_t a2, void *a3)
{
    sub_1413bebc0((void *)this + 40, a2, a3); return;
}
