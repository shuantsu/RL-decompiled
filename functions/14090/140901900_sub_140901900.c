/* sub_140901900 @ 0x140901900
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce4200 slot 13, class_141ce8028 slot 13
 * vtable slots:
 *   slot 13 of 0x141ce4200 vtable_141ce4200 [code]
 *   slot 13 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: i64@rax sub_140901900(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140901900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140901900_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901900_0) == 160, "");

struct s_140901900_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901900_16) == 44, "");

// 0x140901900 sub_140901900 (17 bytes)
// likely: the result (heuristic)
uint64_t sub_140901900(struct s_140901900_0 *a1)
{
    struct s_140901900_16 *v1;

    v1 = (struct s_140901900_16 *)a1->f0x98_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x28_32;
}
