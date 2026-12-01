/* sub_14148bb70 @ 0x14148bb70
 * 20 bytes, 3 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14148bb70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148bb70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148bb70_1) == 8, "");

struct s_14148bb70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148bb70_0) == 8, "");

// 0x14148bb70 sub_14148bb70 (20 bytes)
// likely: the result (heuristic)
int8_t sub_14148bb70(struct s_14148bb70_0 *a1, struct s_14148bb70_1 *a2)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a2->f0x4_32;
    v2 = a1->f0x4_32;
    if (v1 != v2) {
        v3 = v1 < v2;
    } else {
        v3 = a2->f0x0_32 < a1->f0x0_32;
    }
    return v3;
}
