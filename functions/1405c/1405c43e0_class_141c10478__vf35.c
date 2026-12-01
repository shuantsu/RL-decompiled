/* class_141c10478::vf35 @ 0x1405c43e0
 * name: class_141c10478::vf35 (vtable); C name class_141c10478__vf35
 * 100 bytes, 9 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c10478 (slot 35, overrides sub_1403b2750; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 35 of 0x141c10478 vtable_141c10478 [code]
 *   slot 35 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 35 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: void class_141c10478__vf35(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c10478::vf8 at 0x1405c1f09, through class_141c10478::vf35
 * virtual caller (likely): class_141c10478::vf13 at 0x1405c7929, through class_141c10478::vf35
 * virtual caller (likely): class_141c10478::vf96 at 0x1405cb9cf, through class_141c10478::vf35
 * virtual caller (likely): class_141c10478::vf115 at 0x14073d153, through class_141c10478::vf35
 */
struct class_141c10478; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x2d0_64 */

struct s_1405c43e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2808];
    uint64_t f0xaf8_64; /* struct class_918 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c43e0_32) == 2816, "");

// 0x1405c43e0 class_141c10478__vf35 (100 bytes)
// likely: that there is no result (heuristic)
void class_141c10478__vf35(struct class_141c10478 *this)
{
    struct s_1405c43e0_32 *v1;
    struct class_141c10478 *v2;
    void *v3;

    v1 = (struct s_1405c43e0_32 *)this->f0x130_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_141c10478 *)v1->f0xaf8_64;
    if (v2 == NULL) {
        v1->f0xaf8_64 = (uint64_t)this;
        this->f0x2d0_64 = (uint64_t)v2;
        return;
    }
    for (;;) {
        v3 = (void *)v2 + 720;
        if (*(uint64_u *)v3 == 0) break;
        if (v2 == this) {
            return;
        }
        v2 = *(ptr_u *)v3;
    }
    if (v2 != this) {
        v2->f0x2d0_64 = (uint64_t)this;
        this->f0x2d0_64 = 0;
    }
    return;
}
