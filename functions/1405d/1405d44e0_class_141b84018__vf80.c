/* class_141b84018::vf80 @ 0x1405d44e0
 * name: class_141b84018::vf80 (vtable); C name class_141b84018__vf80
 * 162 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d4525 sub_1402d7bd0
 *   0x1405d454d sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b84018 (slot 80, introduced; also inherited by 12 classes)
 * vtable slots:
 *   slot 80 of 0x141b84018 vtable_141b84018 [code]
 *   slot 80 of 0x141b9bf90 vtable_141b9bf90 [code]
 *   slot 80 of 0x141ba60b0 vtable_141ba60b0 [code]
 *   slot 80 of 0x141cf9798 vtable_141cf9798 [code]
 *   slot 80 of 0x141e33fb8 vtable_141e33fb8 [code]
 *   slot 80 of 0x141e627b0 vtable_141e627b0 [code]
 *   slot 80 of 0x141e62da0 vtable_141e62da0 [code]
 *   slot 80 of 0x141e69688 vtable_141e69688 [code]
 *   slot 80 of 0x141e77450 vtable_141e77450 [code]
 *   slot 80 of 0x141eb0de0 vtable_141eb0de0 [code]
 *   slot 80 of 0x141eb6b28 vtable_141eb6b28 [code]
 *   slot 80 of 0x141ecc600 vtable_141ecc600 [code]
 *   slot 80 of 0x141ed97a8 vtable_141ed97a8 [code]
 * interface:
 *   signature: void class_141b84018__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84018; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1405d44e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[116];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d44e0_32) == 264, "");

// 0x1405d44e0 class_141b84018__vf80 (162 bytes)
// likely: that there is no result (heuristic)
void class_141b84018__vf80(struct class_141b84018 *this)
{
    struct s_1405d44e0_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    this->f0x98_32 = this->f0x98_32 | 1;
    v1 = (struct s_1405d44e0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8c_32;
    v3 = v1->f0x88_32;
    v4 = v3 + 1;
    v1->f0x88_32 = v4;
    if (v4 > v2) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v2, 8);
        v1->f0x8c_32 = v5;
        v6 = v1->f0x80_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            v1->f0x80_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x80_64 + ((int64_t)v3 << 3)) = this;
    v7 = this->f0x90_64 + 260;
    *(uint32_u *)v7 = *(uint32_u *)v7 | 1;
    return;
}
