/* sub_141363590 @ 0x141363590
 * 219 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136363f sub_1413646c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dfd6e0 slot 14, class_141dfd7b0 slot 14, class_142008610 slot 14, class_1420086e0 slot 14, class_14200e958 slot 14, class_14200f1f0 slot 14, class_142012700 slot 14, class_142012a78 slot 14, … (11 in all)
 * vtable slots:
 *   slot 14 of 0x141dfd6e0 vtable_141dfd6e0 [code]
 *   slot 14 of 0x141dfd7b0 vtable_141dfd7b0 [code]
 *   slot 14 of 0x142008610 vtable_142008610 [code]
 *   slot 14 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 14 of 0x14200e958 vtable_14200e958 [code]
 *   slot 14 of 0x14200f1f0 vtable_14200f1f0 [code]
 *   slot 14 of 0x142012700 vtable_142012700 [code]
 *   slot 14 of 0x142012a78 vtable_142012a78 [code]
 *   slot 14 of 0x142013918 vtable_142013918 [code]
 *   slot 14 of 0x142014ce8 vtable_142014ce8 [code]
 *   slot 14 of 0x142016050 vtable_142016050 [code]
 * interface:
 *   signature: i64@rax sub_141363590(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363590_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141363590_1) == 32, "");

struct s_141363590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141363590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363590_0) == 40, "");

struct s_141363590_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363590_32) == 32, "");

// 0x141363590 sub_141363590 (219 bytes)
// likely: the result (heuristic)
uint64_t sub_141363590(struct s_141363590_0 *a1, struct s_141363590_1 *a2)
{
    struct s_141363590_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_141363590_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0x3f800000;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x1c_32 = 0;
        a2->f0x14_64 = 0x3f800000;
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
    v3 = a2->f0x4_32;
    local_28 = a2->f0x0_32;
    local_20 = a2->f0x8_32;
    v4 = a2->f0x10_32;
    local_24 = v3;
    v5 = a2->f0xc_32;
    local_18 = v4;
    v6 = a2->f0x18_32;
    local_1c = v5;
    v7 = a2->f0x14_32;
    local_10 = v6;
    local_14 = v7;
    local_c = v2;
    sub_1413646c0(a2, &local_28, /*out rax*/ &v8);
    return v8;
}
