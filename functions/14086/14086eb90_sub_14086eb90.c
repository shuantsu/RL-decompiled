/* sub_14086eb90 @ 0x14086eb90
 * 68 bytes, 8 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cc35a8 slot 100, class_141cc4cd8 slot 100
 * vtable slots:
 *   slot 100 of 0x141cc35a8 vtable_141cc35a8 [code]
 *   slot 100 of 0x141cc4cd8 vtable_141cc4cd8 [code]
 * interface:
 *   signature: void sub_14086eb90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086eb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086eb90_0) == 268, "");

// 0x14086eb90 sub_14086eb90 (68 bytes)
// likely: that there is no result (heuristic)
void sub_14086eb90(struct s_14086eb90_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2, v5;
    uint32_t v4;

    if ((int32_t)a1->f0x108_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x100_64 + v1 + 32;
        v4 = *(uint32_u *)v3;
        if (((uint8_t)v4 & 2) == 0 && (((uint8_t)v4 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            *(uint32_u *)v3 = v4 | 1;
        }
        v5 = v2 + 1;
        v1 = v1 + 72;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x108_32);
    return;
}
