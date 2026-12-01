/* sub_14149fcd0 @ 0x14149fcd0
 * 54 bytes, 6 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142016ce0 slot 9, class_142016d30 slot 9
 * vtable slots:
 *   slot 9 of 0x142016ce0 vtable_142016ce0 [code]
 *   slot 9 of 0x142016d30 vtable_142016d30 [code]
 * interface:
 *   signature: void sub_14149fcd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149fcd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fcd0_2) == 16, "");

struct s_14149fcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fcd0_32) == 106, "");

// 0x14149fcd0 sub_14149fcd0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14149fcd0(uint64_t a1, void *a2, struct s_14149fcd0_2 *a3)
{
    uint64_t v1, v4;
    struct s_14149fcd0_32 *v2;
    void *v3;

    v1 = a3->f0x8_64;
    v2 = *(ptr_u *)a2;
    if (v1 == 0) {
        *(ptr_u *)a2 = v2;
        return;
    }
    v3 = (void *)a3->f0x0_64;
    v4 = 0;
    for (;;) {
        if ((*(uint8_t *)*(uint64_u *)v3 & 4) != 0) break;
        v4 = v4 + 1;
        if (v4 >= v1) {
            *(ptr_u *)a2 = v2;
            return;
        }
        v3 = v3 + 8;
    }
    v2->f0x69_8 = v2->f0x69_8 | 2;
    *(uint64_u *)a2 = 0;
    return;
}
