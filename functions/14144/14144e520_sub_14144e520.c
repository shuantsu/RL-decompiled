/* sub_14144e520 @ 0x14144e520
 * 133 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144e560 sub_1413b1650
 *   0x14144e572 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14144e520(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14144e520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e520_0) == 16, "");

struct s_14144e520_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144e520_32) == 4, "");

// 0x14144e520 sub_14144e520 (133 bytes)
// likely: that there is no result (heuristic)
void sub_14144e520(struct s_14144e520_0 *a1)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v7;
    struct s_14144e520_32 *v5;
    uint32_t v6;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    if (v1 == 0) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
    }
    v4 = v2 - 8 + v1 * 24;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x0_32;
        v5->f0x0_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413b1650(v5);
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
        }
    continue_b5:
        v4 = v4 - 24;
        v1 = v1 - 1;
    } while (v1 != 0);
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
}
