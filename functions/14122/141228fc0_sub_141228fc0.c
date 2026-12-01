/* sub_141228fc0 @ 0x141228fc0
 * source (likely, from 1 reporter call): crypto\hmac\hmac.c:173
 * 110 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141228fcb __chkstk
 *   0x141228fda sub_1411f86c0
 *   0x141228fe3 sub_1411f86c0
 *   0x141228fec sub_1411f86c0
 *   0x141228ffc sub_1411f85e0
 *   0x141229005 sub_1411f85e0
 *   0x14122900e sub_1411f85e0
 *   0x141229023 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f854d0 "crypto\\hmac\\hmac.c"
 * interface:
 *   signature: void sub_141228fc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228f20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141228fc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f8b00_0 * */
    uint64_t f0x10_64; /* struct s_1411f8b00_0 * */
    uint64_t f0x18_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141228fc0_0) == 32, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x141228fc0 sub_141228fc0 (110 bytes)
// likely: that there is no result (heuristic)
void sub_141228fc0(struct s_141228fc0_0 *a1)
{
    struct s_1411f8b00_0 *v1;

    if (a1 != NULL) {
        __chkstk();
        sub_1411f86c0(a1->f0x10_64);
        sub_1411f86c0(a1->f0x18_64);
        sub_1411f86c0(a1->f0x8_64);
        v1 = (struct s_1411f8b00_0 *)a1->f0x10_64;
        a1->f0x0_64 = 0;
        sub_1411f85e0(v1);
        sub_1411f85e0(a1->f0x18_64);
        sub_1411f85e0(a1->f0x8_64);
        sub_1411e1720();
    }
    return;
}
