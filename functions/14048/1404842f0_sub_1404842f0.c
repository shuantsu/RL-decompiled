/* sub_1404842f0 @ 0x1404842f0
 * 141 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140484342 sub_1403a9c70
 *   0x140484353 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc400 g_1424fc400 read 8
 * interface:
 *   signature: void sub_1404842f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404842f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404842f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64; /* pointer */
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404842f0_0) == 540, "");

struct s_1404842f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404842f0_32) == 8, "");

// 0x1404842f0 sub_1404842f0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1404842f0(struct s_1404842f0_0 *a1)
{
    uint64_t v1, v4;
    int32_t v2, v5;
    struct s_1404842f0_32 *v3;

    if ((int32_t)a1->f0x218_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x210_64);
            v4 = *(uint64_u *)(v3->f0x0_64 + 536);
            ((fn_t)v4)(v3, sub_1403a9c70(v3, *(uint64_u *)&g_1424fc400, 0), 0, 0) /* likely */;
            v5 = v2 + 1;
            v1 = v1 + 8;
            v2 = v5;
        } while (v2 < (int32_t)a1->f0x218_32);
    }
    return;
}
