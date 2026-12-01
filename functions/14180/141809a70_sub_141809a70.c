/* sub_141809a70 @ 0x141809a70
 * 100 bytes, 6 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142080d28 slot 4, class_1420946e8 slot 4
 * vtable slots:
 *   slot 4 of 0x142080d28 vtable_142080d28 [code]
 *   slot 4 of 0x1420946e8 vtable_1420946e8 [code]
 * interface:
 *   signature: i8@rax sub_141809a70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141809a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[32];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809a70_0) == 124, "");

struct s_141809a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809a70_32) == 208, "");

// 0x141809a70 sub_141809a70 (100 bytes)
// likely: the result (heuristic)
int8_t sub_141809a70(struct s_141809a70_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = (uint8_t)(a1->f0x50_32 >> 5) & 1;
    if (v1 != 0) {
        v2 = (void *)a1->f0x38_64;
        if (a1->f0x74_32 != *(uint32_u *)(*(uint64_u *)(v2 == NULL ? 384 : (uint64_t)v2 + 376) + 204)) {
            return 1;
        }
    }
    if (v1 == 0) {
        v3 = (void *)a1->f0x38_64;
        if (a1->f0x78_32 == *(uint32_u *)(*(uint64_u *)(v3 == NULL ? 384 : (uint64_t)v3 + 376) + 204)) {
            return 1;
        }
    }
    return 0;
}
