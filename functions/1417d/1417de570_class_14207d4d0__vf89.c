/* class_14207d4d0::vf89 @ 0x1417de570
 * name: class_14207d4d0::vf89 (vtable); C name class_14207d4d0__vf89
 * 59 bytes, 4 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i8@rax class_14207d4d0__vf89(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417de570 class_14207d4d0__vf89 (59 bytes)
// likely: the result (heuristic)
int8_t class_14207d4d0__vf89(struct class_14207d4d0 *this, uint16_t a2, uint16_t a3)
{
    if (a2 == 0xffff || a3 == 0xffff) {
        return 1;
    }
    return (*(uint32_u *)((void *)this + ((uint64_t)a2 << 2) + 836) & ((uint32_t)1 << ((uint8_t)a3 & 0x1f))) != 0;
}
