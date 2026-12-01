/* class_141b5d8a0::vf37 @ 0x14033d5a0
 * name: class_141b5d8a0::vf37 (vtable); C name class_141b5d8a0__vf37
 * 34 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141b5d8a0 (slot 37, overrides sub_1402dad30) [likely]
 * vtable slots:
 *   slot 37 of 0x141b5d8a0 vtable_141b5d8a0 [code]
 * interface:
 *   signature: i32@rax class_141b5d8a0__vf37(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d8a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x14033d5a0 class_141b5d8a0__vf37 (34 bytes)
// likely: the result (heuristic)
int32_t class_141b5d8a0__vf37(struct class_141b5d8a0 *this)
{
    if ((this->f0x10_64 & 0x10000000000000) != 0 || *(uint32_u *)&g_1423b8e04 != 0) {
        return 0;
    }
    return 1;
}
