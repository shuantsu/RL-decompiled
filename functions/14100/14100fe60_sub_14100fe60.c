/* sub_14100fe60 @ 0x14100fe60
 * 166 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100fead sub_14100b220
 *   0x14100febf sub_14100b860
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100fe60(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100fe60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* pointer */
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100fe60_0) == 468, "");

struct s_14100b220_1; /* likely: accessed elsewhere (types.h) */

// 0x14100fe60 sub_14100fe60 (166 bytes)
// likely: that there is no result (heuristic)
void sub_14100fe60(struct s_14100fe60_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x1d0_32;
    v2 = (void *)a1->f0x1c8_64;
    shadow_1 = 1;
    if ((uint64_t)v2 != (uint64_t)v2 + v1 * 24) {
        do {
            sub_14100b220((void *)a1 + 88, *(uint64_u *)(v2 + 16), &shadow_1);
            if (shadow_1 == 0) {
                sub_14100b860(a1, *(uint64_u *)v2);
            }
            v2 = v2 + 24;
        } while ((uint64_t)v2 != a1->f0x1c8_64 + (uint64_t)a1->f0x1d0_32 * 24);
    }
    if (a2 != 0) {
        a1->f0x1d0_32 = 0;
    }
    return;
}
