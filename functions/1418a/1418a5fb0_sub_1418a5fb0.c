/* sub_1418a5fb0 @ 0x1418a5fb0
 * 96 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a5fee sub_1418c7aa0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a5fb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a5fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1556];
    uint32_t f0x614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a5fb0_0) == 1560, "");

// 0x1418a5fb0 sub_1418a5fb0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1418a5fb0(struct s_1418a5fb0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    if (a1->f0x614_32 == a2) {
        return;
    }
    a1->f0x614_32 = a2;
    v1 = *(ptr_u *)((void *)a1 - 104);
    v2 = *(ptr_u *)((void *)a1 - 96);
    while (v1 != v2) {
        v3 = *(ptr_u *)v1;
        sub_1418c7aa0(v3 == NULL ? 0 : (uint64_t)v3 - 16);
        v1 = v1 + 8;
    }
    return;
}
