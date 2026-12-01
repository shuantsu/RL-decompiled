/* sub_14182eca0 @ 0x14182eca0
 * 159 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182ecd6 sub_1418e8330
 *   0x14182ed0b sub_1418e8330
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14182eca0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182eca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182eca0_0) == 104, "");

struct s_1418e8330_0; /* likely: accessed elsewhere (types.h) */

// 0x14182eca0 sub_14182eca0 (159 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14182eca0(struct s_14182eca0_0 *a1, uint64_t a2)
{
    void *v1, *v6;
    uint32_t v2, v5;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x40_64;
    v2 = (uint32_t)((a1->f0x48_64 - a1->f0x40_64) >> 3);
    if (v2 != 0) {
        v3 = v2;
        do {
            sub_1418e8330(*(uint64_u *)v1);
            v1 = v1 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) != 0) {
        v4 = 0;
        do {
            sub_1418e8330(*(uint64_u *)(a1->f0x58_64 + (v4 << 3)));
            v5 = (uint32_t)v4 + 1;
            v4 = v5;
        } while (v5 < (uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3));
    }
    v6 = (void *)a1->f0x28_64;
    VCALL(v6, 14)(v6, a2) /* likely */; return;
}
