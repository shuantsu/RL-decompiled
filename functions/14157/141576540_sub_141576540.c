/* sub_141576540 @ 0x141576540
 * 91 bytes, 9 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157657c sub_141650600
 *   0x141576583 sub_141650390
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141576540(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141617030_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141576540_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576540_32) == 4, "");

// 0x141576540 sub_141576540 (91 bytes)
// likely: that there is no result (heuristic)
void sub_141576540(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_141576540_32 *v2;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = *(ptr_u *)a1;
        v3 = v2->f0x0_32;
        if ((uint8_t)(v3 & 0x1f) < 10) goto continue_b6;
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(v2);
        } else {
            sub_141650600(v2);
        }
    continue_b6:
        *(uint64_u *)a1 = *(uint64_u *)a1 - 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
