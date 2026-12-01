/* sub_140f3b240 @ 0x140f3b240
 * 141 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3b28f _wcsicmp (import)
 *   0x140f3b2af sub_1402e3790
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140f3b240(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef46e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f3b240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b240_0) == 332, "");

// 0x140f3b240 sub_140f3b240 (141 bytes)
// likely: that there is no result (heuristic)
void sub_140f3b240(struct s_140f3b240_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;
    int32_t v5;

    if ((int32_t)a1->f0x148_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x140_64 + v1);
        if (*(uint32_u *)(v3 + 8) == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = *(uint64_u *)v3;
        }
        if ((uint32_t)_wcsicmp(v4) /* likely */ == 0) {
            sub_1402e3790(v3, a3);
            break;
        }
        v5 = v2 + 1;
        if (v5 >= (int32_t)a1->f0x148_32) break;
        v1 = v1 + 16;
        v2 = v5;
    }
    return;
}
