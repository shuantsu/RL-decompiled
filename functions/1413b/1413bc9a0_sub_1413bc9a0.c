/* sub_1413bc9a0 @ 0x1413bc9a0
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200fd78 slot 20, class_14201c170 slot 55
 * vtable slots:
 *   slot 20 of 0x14200fd78 vtable_14200fd78 [code]
 *   slot 55 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i64@rax sub_1413bc9a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bc9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bc9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc9a0_0) == 64, "");

struct s_1413bc9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc9a0_32) == 32, "");

// 0x1413bc9a0 sub_1413bc9a0 (9 bytes)
// likely: the result (heuristic)
uint64_t sub_1413bc9a0(struct s_1413bc9a0_0 *a1)
{
    return *(uint64_u *)(a1->f0x38_64 + 24);
}
