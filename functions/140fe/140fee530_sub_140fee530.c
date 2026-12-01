/* sub_140fee530 @ 0x140fee530
 * 85 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fee572 sub_141050d30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: void sub_140fee530(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fee530_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee530_0) == 72, "");

struct s_140fee530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee530_32) == 232, "");

// 0x140fee530 sub_140fee530 (85 bytes)
// likely: that there is no result (heuristic)
void sub_140fee530(struct s_140fee530_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    struct s_140fee530_32 *v5;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        v2 = a1->f0x40_64;
        v3 = a1->f0x8_64;
        v4 = a1->f0x0_32;
        v5 = *(ptr_u *)&g_142517c40;
        v5->f0xe4_32 = 1;
        sub_141050d30((void *)v5 + 240, v1, v4, v3, 1, v2) /* likely */;
        a1->f0x38_64 = 0;
    }
    return;
}
