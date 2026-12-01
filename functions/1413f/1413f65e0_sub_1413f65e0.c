/* sub_1413f65e0 @ 0x1413f65e0
 * 112 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6618 sub_14137b5a0
 *   0x1413f6635 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f65e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bccb0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413f65e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f65e0_0) == 24, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f65e0 sub_1413f65e0 (112 bytes)
// likely: that there is no result (heuristic)
void sub_1413f65e0(struct s_1413f65e0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_14137b5a0_0 *v4;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (v1 != 0) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)v2;
            if (v4 != NULL) {
                sub_14137b5a0(v4);
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, a1->f0x10_64) /* likely */;
    a1->f0x10_64 = 0;
    return;
}
