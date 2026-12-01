/* sub_1411bdad0 @ 0x1411bdad0
 * source (likely, from 2 reporter calls): ssl\tls_srp.c:64-65
 * 216 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bdad7 __chkstk
 *   0x1411bdb03 sub_1411e1720
 *   0x1411bdb1c sub_1411e1720
 *   0x1411bdb28 sub_141214310
 *   0x1411bdb34 sub_141214310
 *   0x1411bdb40 sub_141214310
 *   0x1411bdb4c sub_141214310
 *   0x1411bdb58 sub_141214310
 *   0x1411bdb64 sub_141214310
 *   0x1411bdb70 sub_141214310
 *   0x1411bdb7c sub_141214310
 *   0x1411bdb8e memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b150 "ssl\\tls_srp.c"
 * interface:
 *   signature: i32@rax sub_1411bdad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bdad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3048];
    uint64_t f0xbe8_64;
    uint64_t f0xbf0_64; /* struct s_141214310_0 * */
    uint64_t f0xbf8_64; /* struct s_141214310_0 * */
    uint64_t f0xc00_64; /* struct s_141214310_0 * */
    uint64_t f0xc08_64; /* struct s_141214310_0 * */
    uint64_t f0xc10_64; /* struct s_141214310_0 * */
    uint64_t f0xc18_64; /* struct s_141214310_0 * */
    uint64_t f0xc20_64; /* struct s_141214310_0 * */
    uint64_t f0xc28_64; /* struct s_141214310_0 * */
    uint64_t f0xc30_64;
    uint32_t f0xc38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bdad0_0) == 3132, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bdad0 sub_1411bdad0 (216 bytes)
// likely: the result (heuristic)
int32_t sub_1411bdad0(struct s_1411bdad0_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        sub_1411e1720();
        sub_1411e1720();
        sub_141214310(a1->f0xbf0_64);
        sub_141214310(a1->f0xbf8_64);
        sub_141214310(a1->f0xc00_64);
        sub_141214310(a1->f0xc08_64);
        sub_141214310(a1->f0xc10_64);
        sub_141214310(a1->f0xc18_64);
        sub_141214310(a1->f0xc20_64);
        sub_141214310(a1->f0xc28_64);
        memset((void *)a1 + 3016, 0, 120) /* likely */;
        a1->f0xc38_32 = 1024;
        return 1;
    }
    return 0;
}
