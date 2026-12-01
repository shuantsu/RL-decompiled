/* sub_14147d7f0 @ 0x14147d7f0
 * 66 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016270 slot 4, class_1420162d0 slot 4, class_142016300 slot 4, class_142016330 slot 4
 * vtable slots:
 *   slot 4 of 0x142016270 vtable_142016270 [code]
 *   slot 4 of 0x1420162d0 vtable_1420162d0 [code]
 *   slot 4 of 0x142016300 vtable_142016300 [code]
 *   slot 4 of 0x142016330 vtable_142016330 [code]
 * interface:
 *   signature: void sub_14147d7f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147d7f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d7f0_1) == 20, "");

struct s_14147d7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[54];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d7f0_0) == 106, "");

// 0x14147d7f0 sub_14147d7f0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_14147d7f0(struct s_14147d7f0_0 *a1, struct s_14147d7f0_1 *a2)
{
    void *v1;
    uint32_t v2;

    a1->f0x18_64 = a2->f0x0_64;
    v1 = (void *)a1 + 88;
    a1->f0x20_64 = 0;
    a1->f0x28_16 = 0;
    *(ptr_u *)a2->f0x8_64 = v1;
    a1->f0x60_64 = 0;
    a1->f0x68_16 = 0;
    v2 = (a2->f0x10_32 & 0x7fffffff) + 2;
    a1->f0x10_32 = v2;
    a2->f0x0_64 = (uint64_t)&a1->f0x18_64;
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x10_32 = v2;
    return;
}
