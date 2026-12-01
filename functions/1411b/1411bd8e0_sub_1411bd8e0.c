/* sub_1411bd8e0 @ 0x1411bd8e0
 * source (likely, from 2 reporter calls): ssl\tls_srp.c:36-37
 * 216 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd8e7 __chkstk
 *   0x1411bd913 sub_1411e1720
 *   0x1411bd92c sub_1411e1720
 *   0x1411bd938 sub_141214310
 *   0x1411bd944 sub_141214310
 *   0x1411bd950 sub_141214310
 *   0x1411bd95c sub_141214310
 *   0x1411bd968 sub_141214310
 *   0x1411bd974 sub_141214310
 *   0x1411bd980 sub_141214310
 *   0x1411bd98c sub_141214310
 *   0x1411bd99e memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b150 "ssl\\tls_srp.c"
 * interface:
 *   signature: i32@rax sub_1411bd8e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411bd8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
    uint64_t f0x338_64; /* struct s_141214310_0 * */
    uint64_t f0x340_64; /* struct s_141214310_0 * */
    uint64_t f0x348_64; /* struct s_141214310_0 * */
    uint64_t f0x350_64; /* struct s_141214310_0 * */
    uint64_t f0x358_64; /* struct s_141214310_0 * */
    uint64_t f0x360_64; /* struct s_141214310_0 * */
    uint64_t f0x368_64; /* struct s_141214310_0 * */
    uint64_t f0x370_64; /* struct s_141214310_0 * */
    uint64_t f0x378_64;
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd8e0_0) == 900, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd8e0 sub_1411bd8e0 (216 bytes)
// likely: the result (heuristic)
int32_t sub_1411bd8e0(struct s_1411bd8e0_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        sub_1411e1720();
        sub_1411e1720();
        sub_141214310(a1->f0x338_64);
        sub_141214310(a1->f0x340_64);
        sub_141214310(a1->f0x348_64);
        sub_141214310(a1->f0x350_64);
        sub_141214310(a1->f0x358_64);
        sub_141214310(a1->f0x360_64);
        sub_141214310(a1->f0x368_64);
        sub_141214310(a1->f0x370_64);
        memset((void *)a1 + 784, 0, 120) /* likely */;
        a1->f0x380_32 = 1024;
        return 1;
    }
    return 0;
}
