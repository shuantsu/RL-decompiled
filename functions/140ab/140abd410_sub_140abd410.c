/* sub_140abd410 @ 0x140abd410
 * 95 bytes, 7 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d30540 slot 45, class_141d30700 slot 45, class_141d39418 slot 45, class_141d39b60 slot 45
 * vtable slots:
 *   slot 45 of 0x141d30540 vtable_141d30540 [code]
 *   slot 45 of 0x141d30700 vtable_141d30700 [code]
 *   slot 45 of 0x141d39418 vtable_141d39418 [code]
 *   slot 45 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i32@rax sub_140abd410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140abd410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abd410_0) == 300, "");

// 0x140abd410 sub_140abd410 (95 bytes)
// likely: the result (heuristic)
int32_t sub_140abd410(struct s_140abd410_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;

    if (a1->f0x58_64 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a1->f0x120_32;
        v1 = v3 * a1->f0x124_32;
        v2 = v3 * a1->f0x128_32;
    }
    if (a1->f0x60_64 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = a1->f0x124_32 << 1;
        v5 = a1->f0x128_32 << 1;
    }
    *(uint32_u *)a2 = v4 + 432 + v1;
    v6 = (uint32_t)(v5 + 432) + v2;
    *(uint32_u *)a3 = v6;
    return v6;
}
