/* sub_141474d90 @ 0x141474d90
 * 25 bytes, 3 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141474d90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141474d90_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141474d90_0) == 4, "");

struct s_141474d90_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141474d90_1) == 4, "");

// 0x141474d90 sub_141474d90 (25 bytes)
// likely: the result (heuristic)
int8_t sub_141474d90(struct s_141474d90_0 *a1, struct s_141474d90_1 *a2)
{
    uint16_t v1, v2;
    bool v3;

    v1 = a1->f0x0_16;
    v2 = a2->f0x0_16;
    if (v1 != v2) {
        v3 = v1 < v2;
    } else {
        v3 = a1->f0x2_16 < a2->f0x2_16;
    }
    return v3;
}
