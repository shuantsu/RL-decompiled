/* sub_140601f40 @ 0x140601f40
 * 134 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140601f99 sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140601f40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140601f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601f40_0) == 356, "");

// 0x140601f40 sub_140601f40 (134 bytes)
// likely: that there is no result (heuristic)
void sub_140601f40(struct s_140601f40_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    v1 = a1->f0x160_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x158_64 + v2;
        *(uint32_u *)(v4 + 8) = 0;
        v5 = (void *)(v4 + 12);
        if (*(uint32_u *)v5 == 0) goto continue_b5;
        *(uint32_u *)v5 = 0;
        v6 = *(uint64_u *)v4;
        if (v6 != 0) {
            *(uint64_u *)v4 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    continue_b5:
        v2 = v2 + 48;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
