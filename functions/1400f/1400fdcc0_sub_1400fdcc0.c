/* sub_1400fdcc0 @ 0x1400fdcc0
 * 34 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state likely-withdrawn
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1400fdcc0: likely: the text leaves out a computation its likely facts hide: select at 0x1400fdccd from icmp at 0x1400fdccd (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1400fdcdf
 * interface:
 *   signature: void sub_1400fdcc0(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fdcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fdcc0_0) == 58, "");

// 0x1400fdcc0 sub_1400fdcc0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1400fdcc0(struct s_1400fdcc0_0 *a1)
{
    uint64_t r9; // = r9 at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1;
    void *v2;

    if (a1->f0x39_8 != 0) {
        v1 = a1->f0x30_64;
        r9 = v1 <= r9 ? v1 : r9;
    }
    v2 = (void *)a1->f0x28_64;
    ((fn_t)*(uint64_u *)(*(uint64_u *)v2 + 264))(v2, rdx, r8, r9, xmm1, xmm2, xmm3); return;
}
