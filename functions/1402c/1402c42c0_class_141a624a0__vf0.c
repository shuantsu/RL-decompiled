/* class_141a624a0::vf0 @ 0x1402c42c0
 * name: class_141a624a0::vf0 (vtable); C name class_141a624a0__vf0
 * 75 bytes, 10 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141a624a0 (slot 0, overrides sub_140273090) [likely]
 * vtable slots:
 *   slot 0 of 0x141a624a0 vtable_141a624a0 [code]
 * interface:
 *   signature: i8@rax class_141a624a0__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c42c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c42c0_1) == 265, "");

struct class_141a624a0; /* likely: a class, its layout is in types.h; fields used here: f0x224_32, f0x230_64 */

struct s_1402c42c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c42c0_32) == 56, "");

// 0x1402c42c0 class_141a624a0__vf0 (75 bytes)
// likely: the result (heuristic)
int8_t class_141a624a0__vf0(struct class_141a624a0 *this, struct s_1402c42c0_1 *a2)
{
    int32_t v1, v5;
    void *v2;
    uint32_t v3;
    struct s_1402c42c0_32 *v4;

    if (a2 == NULL) {
        return 1;
    }
    if ((a2->f0x108_8 & 2) == 0) {
        return 1;
    }
    v1 = this->f0x224_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = (void *)this->f0x230_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4->f0x1c_8 != 0 && (v4->f0x28_64 == (uint64_t)a2 || v4->f0x30_64 == (uint64_t)a2)) break;
        v5 = v3 + 1;
        if (v5 >= v1) {
            return 1;
        }
        v2 = v2 + 8;
        v3 = v5;
    }
    return 0;
}
