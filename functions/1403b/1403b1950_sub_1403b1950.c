/* sub_1403b1950 @ 0x1403b1950
 * 49 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 38, class_141a68688 slot 38, class_141a8a730 slot 38, class_141a8afa0 slot 38, class_141a8b210 slot 38, class_141a8b488 slot 38, class_141a8b700 slot 38, class_141a8b970 slot 38, … (1676 in all)
 * vtable slots:
 *   slot 38 of 0x141a68418 vtable_141a68418 [code]
 *   slot 38 of 0x141a68688 vtable_141a68688 [code]
 *   slot 38 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 38 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 38 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 38 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 38 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 38 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 38 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 38 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 38 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 38 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 38 of 0x141b51718 vtable_141b51718 [code]
 *   slot 38 of 0x141b54748 vtable_141b54748 [code]
 *   slot 38 of 0x141b549c8 vtable_141b549c8 [code]
 *   slot 38 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: i32@rax sub_1403b1950(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b1950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_1403b1950_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1950_0) == 88, "");

struct s_1403b1950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1950_32) == 408, "");

// 0x1403b1950 sub_1403b1950 (49 bytes)
// likely: the result (heuristic)
int32_t sub_1403b1950(struct s_1403b1950_0 *a1)
{
    struct s_1403b1950_32 *v1;

    if ((a1->f0x10_64 & 0x20000000000000) != 0) {
        return 0;
    }
    v1 = (struct s_1403b1950_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return 1;
    }
    return ~(v1->f0x194_32 >> 5) & 1;
}
