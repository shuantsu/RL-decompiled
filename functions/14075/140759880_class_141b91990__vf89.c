/* class_141b91990::vf89 @ 0x140759880
 * name: class_141b91990::vf89 (vtable); C name class_141b91990__vf89
 * 49 bytes, 5 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075989b sub_140307700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b91990 (slot 89, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 89 of 0x141b91990 vtable_141b91990 [code]
 *   slot 89 of 0x141b92158 vtable_141b92158 [code]
 *   slot 89 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 89 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: void class_141b91990__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xc8_32 */

struct s_140759880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759880_32) == 204, "");

// 0x140759880 class_141b91990__vf89 (49 bytes)
// likely: that there is no result (heuristic)
void class_141b91990__vf89(struct class_141b91990 *this, uint64_t a2)
{
    struct s_140759880_32 *v1;

    if (this->f0x78_64 != 0) {
        if (this->f0xc8_32 == 3) {
            v1 = (struct s_140759880_32 *)sub_140307700((void *)this + 0xb108, a2);
            if (v1 != NULL) {
                v1->f0xc8_32 = v1->f0xc8_32 | 2;
            }
        }
    }
    return;
}
