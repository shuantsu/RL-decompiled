/* class_141b90638::vf13 @ 0x14045b650
 * name: class_141b90638::vf13 (vtable); C name class_141b90638__vf13
 * 85 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045b660 class_141b8e7e0::vf13
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b90638 (slot 13, overrides class_141b8e7e0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i64@rax class_141b90638__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14045b650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b650_1) == 20, "");

struct class_141b90638; /* likely: a class, its layout is in types.h; fields used here: f0x7f0_64, f0x7f8_64 */

struct s_14045b650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b650_32) == 212, "");

struct s_14045b650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045b650_33) == 212, "");

// 0x14045b650 class_141b90638__vf13 (85 bytes)
// likely: the result (heuristic)
uint64_t class_141b90638__vf13(struct class_141b90638 *this, struct s_14045b650_1 *a2)
{
    struct s_14045b650_33 *v1;
    struct s_14045b650_32 *v2;

    v1 = (struct s_14045b650_33 *)class_141b8e7e0__vf13((struct class_141b8e7e0 *)this, a2);
    if ((int32_t)a2->f0x8_32 >= 542 && (int32_t)a2->f0x10_32 > -1) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14045b650_32 *)this->f0x7f0_64;
    if (v2 != NULL) {
        v2->f0xd0_32 = v2->f0xd0_32 & 0xffffffdf;
    }
    v1 = (struct s_14045b650_33 *)this->f0x7f8_64;
    if (v1 != NULL) {
        v1->f0xd0_32 = v1->f0xd0_32 & 0xffffffdf;
    }
    return (uint64_t)v1;
}
