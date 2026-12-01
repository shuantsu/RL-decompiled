/* sub_141532c50 @ 0x141532c50
 * 38 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 12, class_14201a978 slot 12, class_14201c868 slot 12, class_14201e078 slot 12, class_14201f1e8 slot 12, class_14201f348 slot 12, class_14201f4a8 slot 12, class_14201fae8 slot 12
 * vtable slots:
 *   slot 12 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 12 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 12 of 0x14201e100 vtable_14201e100 [code]
 *   slot 12 of 0x14201f270 vtable_14201f270 [code]
 *   slot 12 of 0x14201f3d0 vtable_14201f3d0 [code]
 *   slot 12 of 0x14201f530 vtable_14201f530 [code]
 *   slot 12 of 0x14201f5d8 vtable_14201f5d8 [code]
 *   slot 12 of 0x14201fb70 vtable_14201fb70 [code]
 *   slot 12 of 0x14201fc18 vtable_14201fc18 [code]
 *   slot 12 of 0x14201feb8 vtable_14201feb8 [code]
 * interface:
 *   signature: i64@rax sub_141532c50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141532c50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532c50_1) == 17, "");

// 0x141532c50 sub_141532c50 (38 bytes)
// likely: the result (heuristic)
struct s_141532c50_1 *sub_141532c50(struct class_14201a6b0 *this, struct s_141532c50_1 *a2)
{
    void *v1;

    a2->f0x10_8 = 0;
    a2->f0x0_64 = (uint64_t)this - 32;
    a2->f0x8_64 = 0;
    if ((uint64_t)this != 32) {
        v1 = (void *)this - 8;
        *(uint32_u *)v1 = (*(uint32_u *)v1 + 1) & 0x8fffffff;
    }
    return a2;
}
