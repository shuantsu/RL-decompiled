/* sub_141363670 @ 0x141363670
 * 92 bytes, 3 blocks, 27 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 16, class_141dfd7b0 slot 16, class_142008610 slot 16, class_1420086e0 slot 16, class_14200e958 slot 16, class_14200f1f0 slot 16, class_142012700 slot 16, class_142012a78 slot 16, … (11 in all)
 * vtable slots:
 *   slot 16 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 16 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 16 of 0x142008610 vtable_142008610 [code]
 *   slot 16 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 16 of 0x14200e958 vtable_14200e958 [code]
 *   slot 16 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 16 of 0x142012700 vtable_142012700 [code]
 *   slot 16 of 0x142012a78 vtable_142012a78 [code]
 *   slot 16 of 0x142013918 vtable_142013918 [code]
 *   slot 16 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 16 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: i32@rax sub_141363670(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141363670_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363670_0) == 40, "");

struct s_141363670_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363670_1) == 32, "");

struct s_141363670_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363670_32) == 32, "");

// 0x141363670 sub_141363670 (92 bytes)
// likely: the result (heuristic)
int32_t sub_141363670(struct s_141363670_0 *a1, struct s_141363670_1 *a2)
{
    struct s_141363670_32 *v1;
    uint32_t v2;

    v1 = (struct s_141363670_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x14_64 = 0x3f800000;
        a2->f0x1c_32 = 0;
        return 0;
    }
    a2->f0x0_32 = v1->f0x0_32;
    a2->f0x4_32 = v1->f0x4_32;
    a2->f0x8_32 = v1->f0x8_32;
    a2->f0xc_32 = v1->f0xc_32;
    a2->f0x10_32 = v1->f0x10_32;
    a2->f0x14_32 = v1->f0x14_32;
    a2->f0x18_32 = v1->f0x18_32;
    v2 = v1->f0x1c_32;
    a2->f0x1c_32 = v2;
    return v2;
}
