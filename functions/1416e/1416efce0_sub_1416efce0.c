/* sub_1416efce0 @ 0x1416efce0
 * 131 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416efd16 sub_1416ec6e0
 *   0x1416efd24 sub_1416f0930
 *   0x1416efd46 sub_1416ec720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416efce0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416efce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efce0_32) == 232, "");

struct s_1416efce0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416efce0_16) == 20, "");

// 0x1416efce0 sub_1416efce0 (131 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_1416efce0_16 *sub_1416efce0(void *a1, void *a2, uint32_t a3)
{
    struct s_1416efce0_32 *v1;
    struct s_1416efce0_16 *v2;

    v1 = *(ptr_u *)a1;
    if (v1->f0xe0_64 != 0) {
        sub_1416ec6e0(v1, 3);
    }
    v2 = (struct s_1416efce0_16 *)sub_1416f0930(a1, a2, a3) /* likely */;
    if (v2 != NULL) {
        v2->f0x10_32 = v2->f0x10_32 + 1;
    }
    if (v1->f0xe0_64 != 0) {
        sub_1416ec720(v1, 3);
    }
    return v2;
}
