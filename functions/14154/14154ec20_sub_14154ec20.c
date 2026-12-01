/* sub_14154ec20 @ 0x14154ec20
 * 124 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154ec66 sub_141650600
 *   0x14154ec6d sub_141650390
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14154ec20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_14154ec20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ec20_0) == 16, "");

struct s_14154ec20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154ec20_32) == 4, "");

// 0x14154ec20 sub_14154ec20 (124 bytes)
// likely: that there is no result (heuristic)
void sub_14154ec20(struct s_14154ec20_0 *a1)
{
    uint64_t v1;
    struct s_14154ec20_32 *v2;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x8_64;
    v2 = (struct s_14154ec20_32 *)(a1->f0x0_64 - 32 + (v1 << 5));
    if (v1 == 0) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
    }
    do {
        v4 = v2->f0x0_32;
        if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b6;
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(v2);
        } else {
            sub_141650600(v2);
        }
    continue_b6:
        v2 = (void *)v2 - 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
}
