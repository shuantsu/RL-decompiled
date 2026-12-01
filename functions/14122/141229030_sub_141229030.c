/* sub_141229030 @ 0x141229030
 * source (likely, from 2 reporter calls): crypto\hmac\hmac.c:173
 * 152 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229037 __chkstk
 *   0x14122904c sub_1411e1a00
 *   0x14122905c sub_1412290d0
 *   0x141229069 sub_1411f86c0
 *   0x141229072 sub_1411f86c0
 *   0x14122907b sub_1411f86c0
 *   0x14122908b sub_1411f85e0
 *   0x141229094 sub_1411f85e0
 *   0x14122909d sub_1411f85e0
 *   0x1412290b2 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f854d0 "crypto\\hmac\\hmac.c"
 * interface:
 *   signature: i64@rax sub_141229030()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141229030_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f8b00_0 * */
    uint64_t f0x10_64; /* struct s_1411f8b00_0 * */
    uint64_t f0x18_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141229030_16) == 32, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x141229030 sub_141229030 (152 bytes)
// likely: the result (heuristic)
struct s_141229030_16 *sub_141229030(void)
{
    struct s_141229030_16 *v1;
    struct s_1411f8b00_0 *v2;

    __chkstk();
    v1 = (struct s_141229030_16 *)sub_1411e1a00(32);
    if (v1 != NULL) {
        if ((uint32_t)sub_1412290d0(v1) == 0) {
            sub_1411f86c0(v1->f0x10_64);
            sub_1411f86c0(v1->f0x18_64);
            sub_1411f86c0(v1->f0x8_64);
            v2 = (struct s_1411f8b00_0 *)v1->f0x10_64;
            v1->f0x0_64 = 0;
            sub_1411f85e0(v2);
            sub_1411f85e0(v1->f0x18_64);
            sub_1411f85e0(v1->f0x8_64);
            sub_1411e1720();
            return NULL;
        }
    }
    return v1;
}
