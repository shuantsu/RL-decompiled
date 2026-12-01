/* sub_141314a10 @ 0x141314a10
 * source (likely, from 1 reporter call): providers\implementations\rands\test_rng.c
 * 72 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314a17 __chkstk
 *   0x141314a30 sub_1411e1a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec238 "providers\\implementations\\rands\\test_rng.c"
 * interface:
 *   signature: void sub_141314a10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314a10_32) == 24, "");

// 0x141314a10 sub_141314a10 (72 bytes)
// likely: that there is no result (heuristic)
void sub_141314a10(uint64_t a1)
{
    struct s_141314a10_32 *v1;

    __chkstk();
    v1 = (struct s_141314a10_32 *)sub_1411e1a00(72);
    if (v1 != NULL) {
        v1->f0x10_64 = 0x7fffffff;
        v1->f0x0_64 = a1;
        v1->f0x8_32 = 0;
        return;
    }
    return;
}
