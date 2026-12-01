/* sub_1403b7a20 @ 0x1403b7a20
 * 45 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 11, class_141a68688 slot 11, class_141a8a730 slot 11, class_141a8a9a8 slot 11, class_141a8acf0 slot 11, class_141a8afa0 slot 11, class_141a8b210 slot 11, class_141a8b488 slot 11, … (1890 in all)
 * vtable slots:
 *   slot 11 of 0x141a68418 vtable_141a68418 [code]
 *   slot 11 of 0x141a68688 vtable_141a68688 [code]
 *   slot 11 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 11 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 11 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 11 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 11 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 11 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 11 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 11 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 11 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 11 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 11 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 11 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 11 of 0x141b51718 vtable_141b51718 [code]
 *   slot 11 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax sub_1403b7a20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x30_64 */

struct s_1403b7a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b7a20_32) == 360, "");

// 0x1403b7a20 sub_1403b7a20 (45 bytes)
// likely: the result (heuristic)
int32_t sub_1403b7a20(struct class_141c076c0 *a1, uint64_t a2, int32_t a3)
{
    struct s_1403b7a20_32 *v1;

    v1 = (struct s_1403b7a20_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        *(uint64_u *)((int64_t)(int32_t)a1->f0x30_32 * 120 + v1->f0x160_64 + 64) = 0;
    }
    a1->f0x30_64 = a3;
    a1->f0x28_64 = a2;
    return a3;
}
