/* sub_140f1f1d0 @ 0x140f1f1d0
 * 136 bytes, 12 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1f210 sub_140f43bd0
 *   0x140f1f230 sub_1403b0f80
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: void sub_140f1f1d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef46e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f1f1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1f1d0_0) == 316, "");

// 0x140f1f1d0 sub_140f1f1d0 (136 bytes)
// likely: that there is no result (heuristic)
void sub_140f1f1d0(struct s_140f1f1d0_0 *a1)
{
    uint64_t v1;
    int32_t v2, v5;
    void *v3, *v4;

    if (*(uint32_u *)&g_1423c1778 == 0) {
        return;
    }
    if ((int32_t)a1->f0x138_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x130_64 + v1);
        if ((uint32_t)sub_140f43bd0(__noarg, v3) == 0) goto continue_b8;
        if (*(uint32_u *)(v3 + 8) == 0) {
            v4 = (void *)&g_141a682c0;
        } else {
            v4 = *(ptr_u *)v3;
        }
        sub_1403b0f80(0, v4, 0);
    continue_b8:
        v5 = v2 + 1;
        v1 = v1 + 16;
        v2 = v5;
    } while (v2 < (int32_t)a1->f0x138_32);
    return;
}
