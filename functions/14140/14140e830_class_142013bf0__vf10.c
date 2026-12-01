/* class_142013bf0::vf10 @ 0x14140e830
 * name: class_142013bf0::vf10 (vtable); C name class_142013bf0__vf10
 * 27 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142013bf0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142013bf0 vtable_142013bf0 [code]
 * interface:
 *   signature: i64@rax class_142013bf0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013bf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8 */

// 0x14140e830 class_142013bf0__vf10 (27 bytes)
// likely: the result (heuristic)
void *class_142013bf0__vf10(struct class_142013bf0 *this, void *a2)
{
    *(uint16_u *)a2 = this->f0x8_8 != 0 ? 15 : 7;
    return a2;
}
