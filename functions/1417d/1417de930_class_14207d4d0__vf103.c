/* class_14207d4d0::vf103 @ 0x1417de930
 * name: class_14207d4d0::vf103 (vtable); C name class_14207d4d0__vf103
 * 61 bytes, 6 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 103, introduced)
 * vtable slots:
 *   slot 103 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf103(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417de930_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417de930_1) == 16, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x3f0_32, f0x3f4_32, f0x3f8_32, f0x3fc_32, f0x560_32 */

// 0x1417de930 class_14207d4d0__vf103 (61 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf103(struct class_14207d4d0 *this, struct s_1417de930_1 *a2)
{
    uint128_t v1;

    if (this->f0x3f0_32 == a2->f0x0_32) {
        if (this->f0x3f4_32 == a2->f0x4_32) {
            if (this->f0x3f8_32 == a2->f0x8_32) {
                if (this->f0x3fc_32 == a2->f0xc_32) {
                    return;
                }
            }
        }
    }
    v1 = *(uint128_u *)a2;
    this->f0x560_32 = this->f0x560_32 | 8;
    *(uint128_u *)&this->f0x3f0_32 = v1;
    return;
}
