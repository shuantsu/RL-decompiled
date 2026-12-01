/* sub_14049d570 @ 0x14049d570
 * 155 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049d5c8 sub_140303d60
 *   0x14049d5de sub_14049d320
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14049d570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14049d570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049d570_1) == 12, "");

struct s_14049d320_0; /* likely: accessed elsewhere (types.h) */

// 0x14049d570 sub_14049d570 (155 bytes)
// likely: that there is no result (heuristic)
void sub_14049d570(struct s_14049d320_0 *a1, struct s_14049d570_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    int64_t v3;
    void *v4;
    uint8_t local_48[16];
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a2->f0x8_32 - 1;
    if (v1 >= 0) {
        v2 = (int64_t)v1 * 40;
        v3 = v1;
        do {
            v4 = (void *)(a2->f0x0_64 + v2);
            local_38 = 0;
            local_30 = 0;
            sub_140303d60(local_48, v4);
            local_28 = *(uint64_u *)(v4 + 32);
            sub_14049d320(a1, local_48);
            v3 = v3 - 1;
            v2 = v2 - 40;
        } while (v3 > -1);
    }
    return;
}
