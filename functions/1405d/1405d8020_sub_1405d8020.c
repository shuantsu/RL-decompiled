/* sub_1405d8020 @ 0x1405d8020
 * 137 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d8057 sub_140324c10
 *   0x1405d808b sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c34138 slot 101, class_141c344f0 slot 101, class_141c348f0 slot 101, class_141c34d00 slot 101, class_141c35118 slot 101, class_141c35520 slot 101, class_141c35928 slot 101, class_141c35d38 slot 101, … (37 in all)
 * vtable slots:
 *   slot 101 of 0x141c34138 vtable_141c34138 [code]
 *   slot 101 of 0x141c344f0 vtable_141c344f0 [code]
 *   slot 101 of 0x141c348f0 vtable_141c348f0 [code]
 *   slot 101 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 101 of 0x141c35118 vtable_141c35118 [code]
 *   slot 101 of 0x141c35520 vtable_141c35520 [code]
 *   slot 101 of 0x141c35928 vtable_141c35928 [code]
 *   slot 101 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 101 of 0x141c36140 vtable_141c36140 [code]
 *   slot 101 of 0x141c36510 vtable_141c36510 [code]
 *   slot 101 of 0x141c36918 vtable_141c36918 [code]
 *   slot 101 of 0x141c36d18 vtable_141c36d18 [code]
 *   slot 101 of 0x141c37118 vtable_141c37118 [code]
 *   slot 101 of 0x141c37518 vtable_141c37518 [code]
 *   slot 101 of 0x141c37918 vtable_141c37918 [code]
 *   slot 101 of 0x141c37d18 vtable_141c37d18 [code]
 * interface:
 *   signature: void sub_1405d8020(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d8020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[47];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8020_0) == 280, "");

// 0x1405d8020 sub_1405d8020 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1405d8020(struct s_1405d8020_0 *a1)
{
    uint64_t v1, v2;

    a1->f0xd0_32 = 0;
    if (a1->f0xd4_32 != 0) {
        a1->f0xd4_32 = 0;
        v1 = a1->f0xc8_64;
        if (v1 != 0) {
            a1->f0xc8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x110_32 = 0;
    if (a1->f0x114_32 != 0) {
        a1->f0x114_32 = 0;
        v2 = a1->f0x108_64;
        if (v2 != 0) {
            a1->f0x108_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    a1->f0xd8_8 = 0;
    return;
}
