/* sub_14187ea50 @ 0x14187ea50
 * 121 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187ea75 sub_141802f00
 *   0x14187ea81 sub_14185f1b0
 *   0x14187eaa8 sub_141753c30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14187ea50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187ea50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418053e0_0 * */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187ea50_0) == 152, "");

struct s_1418053e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14187ea50 sub_14187ea50 (121 bytes)
// likely: that there is no result (heuristic)
void sub_14187ea50(struct s_14187ea50_0 *a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 40);
    sub_141802f00(a1->f0x0_64, v1);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        sub_14185f1b0(v3);
        *(uint32_u *)v2 = 0;
    }
    v4 = a1->f0x88_64;
    if (a1->f0x90_64 <= v4) {
        sub_141753c30((void *)a1 + 128, (uint32_t)(((int64_t)(v4 - a1->f0x80_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a1->f0x88_64 = v1;
    a1->f0x88_64 = a1->f0x88_64 + 8;
    return;
}
