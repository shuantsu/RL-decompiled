/* class_141c10478::vf9 @ 0x1405ad4d0
 * name: class_141c10478::vf9 (vtable); C name class_141c10478__vf9
 * 132 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ad4d9 class_141b7eaa0::vf9
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c10478 (slot 9, overrides class_141b7eaa0::vf9; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 9 of 0x141c10478 vtable_141c10478 [code]
 *   slot 9 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 9 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: i64@rax class_141c10478__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c10478; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x2d0_64 */

struct s_1405ad4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2808];
    uint64_t f0xaf8_64; /* struct s_1405ad4d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad4d0_32) == 2816, "");

struct s_1405ad4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_1405ad4d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ad4d0_33) == 728, "");

// 0x1405ad4d0 class_141c10478__vf9 (132 bytes)
// likely: the result (heuristic)
uint64_t class_141c10478__vf9(struct class_141c10478 *this)
{
    struct s_1405ad4d0_33 *v1, *v4;
    struct s_1405ad4d0_32 *v2;
    uint64_t v3, v5;

    v1 = (struct s_1405ad4d0_33 *)class_141b7eaa0__vf9((struct class_141b7eaa0 *)this);
    v2 = (struct s_1405ad4d0_32 *)this->f0x130_64;
    if (v2 == NULL) {
        this->f0x2d0_64 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_1405ad4d0_33 *)v2->f0xaf8_64;
    if ((void *)v1 == this) {
        v3 = this->f0x2d0_64;
        v2->f0xaf8_64 = v3;
        this->f0x2d0_64 = 0;
        return v3;
    }
    if (v1 == NULL) {
        this->f0x2d0_64 = 0;
        return (uint64_t)v1;
    }
    for (;;) {
        v4 = (struct s_1405ad4d0_33 *)v1->f0x2d0_64;
        if (v4 == NULL || (void *)v4 == this) {
            break;
        } else {
            v1 = v4;
        }
    }
    if ((void *)v4 != this) {
        v1 = v4;
    } else {
        v5 = v4->f0x2d0_64;
        v1->f0x2d0_64 = v5;
        v1 = (struct s_1405ad4d0_33 *)v5;
    }
    this->f0x2d0_64 = 0;
    return (uint64_t)v1;
}
