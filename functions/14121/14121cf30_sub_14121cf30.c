/* sub_14121cf30 @ 0x14121cf30
 * 92 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121cf35 __chkstk
 *   0x14121cf82 sub_141218370
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_14121cf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121cf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121cf30_0) == 128, "");

// 0x14121cf30 sub_14121cf30 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_14121cf30(struct s_14121cf30_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;

    __chkstk();
    if (a1 != NULL) {
        v1 = (void *)a1->f0x78_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)v1;
            if (v2 != 6 && v2 != 912) {
                return 0xffffffff;
            }
        }
    }
    return sub_141218370(a1, 0xffffffff, 0xffffffff, 4102, 0, a2);
}
