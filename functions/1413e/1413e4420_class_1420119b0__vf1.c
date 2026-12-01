/* class_1420119b0::vf1 @ 0x1413e4420
 * name: class_1420119b0::vf1 (vtable); C name class_1420119b0__vf1
 * 24 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420119b0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420119b0 vtable_1420119b0 [code]
 * interface:
 *   signature: i8@rax class_1420119b0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1413e5520 at 0x1413e5540, through class_1420119b0::vf1
 * virtual caller (likely): sub_1413e5520 at 0x1413e557d, through class_1420119b0::vf1
 */
struct class_1420119b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_32 */

struct s_1413e4420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e4420_32) == 16, "");

// 0x1413e4420 class_1420119b0__vf1 (24 bytes)
// likely: the result (heuristic)
int8_t class_1420119b0__vf1(struct class_1420119b0 *this)
{
    struct s_1413e4420_32 *v1;

    v1 = (struct s_1413e4420_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (v1->f0x8_64 > this->f0x28_32) {
            return 0;
        }
    }
    return 1;
}
