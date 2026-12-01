/* class_14207d4d0::vf41 @ 0x1417ddc80
 * name: class_14207d4d0::vf41 (vtable); C name class_14207d4d0__vf41
 * 55 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ddca5 class_142090958::vf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 41, introduced)
 * vtable slots:
 *   slot 41 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ddc80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddc80_1) == 68, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x340_16 */

// 0x1417ddc80 class_14207d4d0__vf41 (55 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf41(struct class_14207d4d0 *this, struct s_1417ddc80_1 *a2)
{
    if (a2->f0x40_16 != 0) {
        a2->f0x28_32 = a2->f0x28_32 | 0x80000000;
        a2->f0x42_16 = this->f0x340_16;
        this->f0x340_16 = (uint16_t)class_142090958__vf0((struct class_142090958 *)a2);
    }
    return;
}
