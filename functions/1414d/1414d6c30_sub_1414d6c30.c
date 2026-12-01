/* sub_1414d6c30 @ 0x1414d6c30
 * 108 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6c68 sub_1414e77a0
 *   0x1414d6c89 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414d6c30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414696f0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1414d6c30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6c30_0) == 16, "");

struct s_1414d6c30_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6c30_32) == 1, "");

// 0x1414d6c30 sub_1414d6c30 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1414d6c30(struct s_1414d6c30_0 *a1)
{
    uint64_t v1, v3;
    struct s_1414d6c30_32 *v2;
    void *v4;

    v1 = a1->f0x8_64;
    v2 = (struct s_1414d6c30_32 *)(a1->f0x0_64 - 32 + (v1 << 5));
    while (v1 != 0) {
        if (v2->f0x0_8 >= 5) {
            sub_1414e77a0(v2);
        }
        v2 = (void *)v2 - 32;
        v1 = v1 - 1;
    }
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v3) /* likely */;
    }
    return;
}
