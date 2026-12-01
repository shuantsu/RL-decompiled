/* class_142071f18::vf7_off32 @ 0x14174a430
 * name: class_142071f18::vf7_off32 (vtable); C name class_142071f18__vf7_off32
 * 26 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423ab978 g_1423ab978 write 4
 *   0x1423ab980 g_1423ab980 write 1
 * class: class_142071f18 (slot 7 of its table at +0x20, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 7 of 0x142071f20 vtable_142071f20 [code]
 * interface:
 *   signature: void class_142071f18__vf7_off32(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14174a430 class_142071f18__vf7_off32 (26 bytes)
void class_142071f18__vf7_off32(uint64_t a1, uint32_t a2)
{
    if (a2 == 0) {
        *(uint8_t *)&g_1423ab980 = 1;
        return;
    }
    *(uint32_u *)&g_1423ab978 = a2;
    *(uint8_t *)&g_1423ab980 = 0;
    return;
}
