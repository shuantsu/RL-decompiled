/* sub_1413775c0 @ 0x1413775c0
 * 132 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413775e9 (indirect)
 *   0x14137760a (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413775c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413775c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413775c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413775c0_0) == 16, "");

// 0x1413775c0 sub_1413775c0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_1413775c0(struct s_1413775c0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        return;
    }
    v2 = NULL;
    for (;;) {
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v2) /* likely */;
        }
        v4 = *(ptr_u *)v1;
        if (v4 != NULL) {
            v2 = v1;
            v1 = v4;
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_64 = (uint64_t)v1;
        return;
    }
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, v1) /* likely */;
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = (uint64_t)v4;
    return;
}
