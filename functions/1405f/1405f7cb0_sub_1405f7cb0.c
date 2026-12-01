/* sub_1405f7cb0 @ 0x1405f7cb0
 * 17 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403b1950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c34138 slot 38, class_141c344f0 slot 38, class_141c348f0 slot 38, class_141c34d00 slot 38, class_141c35118 slot 38, class_141c35520 slot 38, class_141c35928 slot 38, class_141c35d38 slot 38, … (37 in all)
 * vtable slots:
 *   slot 38 of 0x141c34138 vtable_141c34138 [code]
 *   slot 38 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 38 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 38 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 38 of 0x141c35118 vtable_141c35118 [code]
 *   slot 38 of 0x141c35520 vtable_141c35520 [code]
 *   slot 38 of 0x141c35928 vtable_141c35928 [code]
 *   slot 38 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 38 of 0x141c36140 vtable_141c36140 [code]
 *   slot 38 of 0x141c36510 vtable_141c36510 [code]
 *   slot 38 of 0x141c36918 vtable_141c36918 [code]
 *   slot 38 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 38 of 0x141c37118 vtable_141c37118 [code]
 *   slot 38 of 0x141c37518 vtable_141c37518 [code]
 *   slot 38 of 0x141c37918 vtable_141c37918 [code]
 *   slot 38 of 0x141c37d18 vtable_141c37d18 [code]
 * interface:
 *   signature: i32@rax sub_1405f7cb0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f7cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7cb0_0) == 145, "");

// 0x1405f7cb0 sub_1405f7cb0 (17 bytes)
// likely: the result (heuristic)
int32_t sub_1405f7cb0(struct s_1405f7cb0_0 *a1)
{
    if ((a1->f0x90_8 & 8) == 0) {
        return sub_1403b1950(a1);
    }
    return 0;
}
