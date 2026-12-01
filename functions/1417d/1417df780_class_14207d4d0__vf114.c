/* class_14207d4d0::vf114 @ 0x1417df780
 * name: class_14207d4d0::vf114 (vtable); C name class_14207d4d0__vf114
 * 41 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 114, introduced)
 * vtable slots:
 *   slot 114 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf114(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x27c_32 */

struct s_1417df780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df780_32) == 260, "");

// 0x1417df780 class_14207d4d0__vf114 (41 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf114(struct class_14207d4d0 *this, uint64_t a2)
{
    struct s_1417df780_32 *v1;

    if (this->f0x27c_32 == 1) {
        v1 = (struct s_1417df780_32 *)this->f0x270_64;
        if (v1 != NULL) {
            v1->f0x100_32 = 0;
            v1->f0xf8_32 = a2 - 3;
        }
    }
    return;
}
