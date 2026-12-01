/* sub_14121b150 @ 0x14121b150
 * source (likely, from 2 reporter calls): crypto\param_build.c
 * 92 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121b157 __chkstk
 *   0x14121b16d sub_1411e1a00
 *   0x14121b17a sub_1411ec470
 *   0x14121b196 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84910 "crypto\\param_build.c"
 * interface:
 *   signature: i64@rax sub_14121b150()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121b150_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121b150_16) == 24, "");

// 0x14121b150 sub_14121b150 (92 bytes)
// likely: the result (heuristic)
struct s_14121b150_16 *sub_14121b150(void)
{
    struct s_14121b150_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14121b150_16 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v2 = sub_1411ec470();
        v1->f0x10_64 = v2;
        if (v2 == 0) {
            sub_1411e1720();
            return NULL;
        }
    }
    return v1;
}
