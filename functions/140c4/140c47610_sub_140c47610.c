/* sub_140c47610 @ 0x140c47610
 * 175 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c47670 sub_1402e6280
 *   0x140c47695 sub_1403a5090
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c47610(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c47610_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47610_3) == 8, "");

struct s_140c47610_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c47610_2) == 12, "");

// 0x140c47610 sub_140c47610 (175 bytes)
// likely: the result (heuristic)
int32_t sub_140c47610(uint64_t a1, uint8_t a2, struct s_140c47610_2 *a3, struct s_140c47610_3 *a4)
{
    uint8_t v1;
    int32_t v2;
    uint32_t v3, v5;
    void *v4;

    if (a2 != 1) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    v2 = a3->f0x8_32 - 4;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = (void *)a3->f0x0_64;
        v5 = ((((((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)(v4 + 1)) << 8) | *(uint8_t *)(v4 + 2)) << 8) | *(uint8_t *)(v4 + 3);
        sub_1402e6280(a4, v5);
        v3 = (uint32_t)sub_1403a5090(v1, a4->f0x0_64, v5, a3->f0x0_64 + 4, v2, 0, 0, 0) != 0;
    }
    return v3;
}
