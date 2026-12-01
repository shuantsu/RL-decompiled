/* class_141c20438::vf217 @ 0x1408070c0
 * name: class_141c20438::vf217 (vtable); C name class_141c20438__vf217
 * 39 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c20438 (slot 217, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 217 of 0x141c20438 vtable_141c20438 [code]
 *   slot 217 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 217 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 217 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 217 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 217 of 0x141eda310 vtable_141eda310 [code]
 *   slot 217 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 217 of 0x141edb440 vtable_141edb440 [code]
 *   slot 217 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 217 of 0x141edc570 vtable_141edc570 [code]
 *   slot 217 of 0x141edce08 vtable_141edce08 [code]
 *   slot 217 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: v128@xmm0 class_141c20438__vf217(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf216 at 0x140806189, through class_141c20438::vf217
 */
struct s_1408070c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408070c0_1) == 224, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x128_64 */

struct s_1408070c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint32_t f0x3ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408070c0_32) == 1008, "");

// 0x1408070c0 class_141c20438__vf217 (39 bytes)
// likely: the result (heuristic)
uint128_t class_141c20438__vf217(struct class_141c20438 *this, struct s_1408070c0_1 *a2)
{
    if ((void *)a2 == this || a2->f0xd8_64 == (uint64_t)this) {
        return *(uint32_u *)(this->f0x128_64 + 1004);
    }
    return 0x3f800000;
}
