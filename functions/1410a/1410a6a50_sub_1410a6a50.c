/* sub_1410a6a50 @ 0x1410a6a50
 * 26 bytes, 5 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f23c70 slot 8, class_141f23fb8 slot 8, class_141f24098 slot 8
 * vtable slots:
 *   slot 8 of 0x141f23ce0 vtable_141f23ce0 [code]
 *   slot 8 of 0x141f24028 vtable_141f24028 [code]
 *   slot 8 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: i64@rax sub_1410a6a50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410a6a50 sub_1410a6a50 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_1410a6a50(struct class_141f1a150 *this, void *a2)
{
    if (*(uint64_u *)((void *)this - 104) == 0) {
        return 0;
    }
    if (a2 != NULL) {
        *(uint8_t *)a2 = *(uint8_t *)((void *)this - 12);
    }
    return *(uint64_u *)((void *)this + 8);
}
