/* sub_1413cd2b0 @ 0x1413cd2b0
 * 75 bytes, 6 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142010a78 slot 1, class_142010d80 slot 1, class_142011168 slot 1, class_142011a40 slot 1, class_1420133e0 slot 1, class_1420159c0 slot 1, class_14201ade0 slot 1, class_142052058 slot 1, … (13 in all)
 * vtable slots:
 *   slot 1 of 0x142010d28 vtable_142010d28 [code]
 *   slot 1 of 0x142011150 vtable_142011150 [code]
 *   slot 1 of 0x142011568 vtable_142011568 [code]
 *   slot 1 of 0x142011e68 vtable_142011e68 [code]
 *   slot 1 of 0x142013698 vtable_142013698 [code]
 *   slot 1 of 0x142015d90 vtable_142015d90 [code]
 *   slot 1 of 0x14201b078 vtable_14201b078 [code]
 *   slot 1 of 0x142052308 vtable_142052308 [code]
 *   slot 1 of 0x142052690 vtable_142052690 [code]
 *   slot 1 of 0x142053110 vtable_142053110 [code]
 *   slot 1 of 0x142053c80 vtable_142053c80 [code]
 *   slot 1 of 0x142054300 vtable_142054300 [code]
 *   slot 1 of 0x142070c38 vtable_142070c38 [code]
 * interface:
 *   signature: i8@rax sub_1413cd2b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cd2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413cd2b0_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_1413cd2b0_32 * */
    uint8_t _pad_0x40[42];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd2b0_32) == 107, "");

struct s_1413cd2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cd2b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd2b0_33) == 24, "");

struct s_1413cd2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd2b0_34) == 17220, "");

// 0x1413cd2b0 sub_1413cd2b0 (75 bytes)
// likely: the result (heuristic)
int8_t sub_1413cd2b0(void *a1)
{
    struct s_1413cd2b0_32 *v1;

    if ((uint64_t)a1 == 24) {
        return ~(uint8_t)(*(uint32_u *)0x4340 >> 6) & 1;
    }
    v1 = a1 - 24;
    while (v1->f0x6a_8 >> 7 == 0) {
        v1 = (struct s_1413cd2b0_32 *)v1->f0x38_64;
        if (v1 == NULL) {
            return ~(uint8_t)(*(uint32_u *)0x4340 >> 6) & 1;
        }
    }
    return ~(uint8_t)(*(uint32_u *)(*(uint64_u *)(v1->f0x20_64 + 16) + 0x4340) >> 6) & 1;
}
