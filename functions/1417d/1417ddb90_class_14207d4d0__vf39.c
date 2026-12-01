/* class_14207d4d0::vf39 @ 0x1417ddb90
 * name: class_14207d4d0::vf39 (vtable); C name class_14207d4d0__vf39
 * 62 bytes, 1 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf39(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x328_64, f0x330_64 */

struct s_1417ddb90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddb90_32) == 44, "");

// 0x1417ddb90 class_14207d4d0__vf39 (62 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf39(struct class_14207d4d0 *this, uint16_t a2)
{
    struct s_1417ddb90_32 *v1;

    v1 = *(ptr_u *)(this->f0x328_64 + ((uint64_t)(a2 < (uint32_t)((this->f0x330_64 - this->f0x328_64) >> 3) ? a2 : 0) << 3));
    return (int32_t)v1->f0x28_32 < 0 ? 0 : (uint64_t)v1;
}
