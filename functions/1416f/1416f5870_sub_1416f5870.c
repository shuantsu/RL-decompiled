/* sub_1416f5870 @ 0x1416f5870
 * 57 bytes, 9 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416f5870(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f5870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2564];
    uint32_t f0xa04_32;
    uint8_t _pad_0xa08[2648];
    uint32_t f0x1460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5870_0) == 5220, "");

struct s_1416f5870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5870_1) == 548, "");

// 0x1416f5870 sub_1416f5870 (57 bytes)
// likely: the result (heuristic)
int8_t sub_1416f5870(struct s_1416f5870_0 *a1, struct s_1416f5870_1 *a2)
{
    int32_t v1, v2;

    if (a1->f0x1460_32 == 10) {
        return 0;
    }
    v1 = a2->f0x220_32;
    if (v1 == 10) {
        return 0;
    }
    v2 = a1->f0xa04_32;
    if (v2 == 1 && v1 < 11) {
        return 0;
    }
    if (v2 < 0 || v2 == 1) {
        return 0;
    }
    return 1;
}
