/* sub_141388660 @ 0x141388660
 * 104 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141388686 (indirect)
 *   0x141388698 (indirect)
 *   0x1413886a4 sub_141383240
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141388660(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141388660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[15168];
    uint64_t f0x3b88_64; /* struct s_141383240_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141388660_0) == 15248, "");

struct s_141383240_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x141388660 sub_141388660 (104 bytes)
// likely: the result (heuristic)
struct s_141383240_0 *sub_141388660(struct s_141388660_0 *a1)
{
    void *v1, *v3;
    struct s_141383240_0 *v2;

    if (a1->f0x3b88_64 != 0) {
        return (struct s_141383240_0 *)a1->f0x3b88_64;
    }
    v1 = (void *)a1->f0x40_64;
    v2 = (struct s_141383240_0 *)VCALL(v1, 10)(v1, 56, 0) /* likely */;
    if (v2 != NULL) {
        v3 = (void *)a1->f0x18_64;
        v2 = (struct s_141383240_0 *)sub_141383240(v2, VCALL(v3, 55)(v3) /* likely */);
    }
    a1->f0x3b88_64 = (uint64_t)v2;
    return v2;
}
