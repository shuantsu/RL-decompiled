/* sub_14044daf0 @ 0x14044daf0
 * 73 bytes, 4 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140a8c2f0
 *   sub_140a8c2f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b93f48 slot 30, class_141be2980 slot 30, class_141be3310 slot 30, class_141c022d8 slot 30, class_141c023d0 slot 30
 * vtable slots:
 *   slot 30 of 0x141b93f48 vtable_141b93f48 [code]
 *   slot 30 of 0x141be2980 vtable_141be2980 [code]
 *   slot 30 of 0x141be3310 vtable_141be3310 [code]
 *   slot 30 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 30 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: i64@rax sub_14044daf0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14044daf0 sub_14044daf0 (73 bytes)
// likely: the result (heuristic)
uint64_t sub_14044daf0(void *a1, uint32_t a2)
{
    uint8_t v1;

    if ((*(uint8_t *)(a1 + 304) & 0x40) != 0) {
        if (a2 == 0) {
            v1 = *(uint8_t *)(a1 + 339);
            return sub_140a8c2f0((uint8_t)((int32_t)((uint32_t)v1 - 1) > -1 ? (uint32_t)(uint8_t)(v1 - 1) : 0), a1 + 656);
        }
    }
    return sub_140a8c2f0(*(uint8_t *)(a1 + 339), a1 + 656);
}
