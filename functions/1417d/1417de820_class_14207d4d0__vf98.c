/* class_14207d4d0::vf98 @ 0x1417de820
 * name: class_14207d4d0::vf98 (vtable); C name class_14207d4d0__vf98
 * 34 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417de82b sub_141858c60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 98, introduced)
 * vtable slots:
 *   slot 98 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf98(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_1417de820_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de820_16) == 8, "");

// 0x1417de820 class_14207d4d0__vf98 (34 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf98(struct class_14207d4d0 *this, uint16_t a2, uint16_t a3)
{
    struct s_1417de820_16 *v1;

    v1 = (struct s_1417de820_16 *)sub_141858c60((void *)this + 968, a2, a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x4_32;
}
