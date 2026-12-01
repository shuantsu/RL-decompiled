/* sub_141224bf0 @ 0x141224bf0
 * 71 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141224bf7 __chkstk
 *   0x141224c0e sub_1412141c0
 *   0x141224c1b sub_1404e7ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141224bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141224bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141224bf0_0) == 24, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141224bf0 sub_141224bf0 (71 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_141224bf0(struct s_141224bf0_0 *a1, struct s_1404e7ad0_0 *a2, uint64_t a3)
{
    struct s_1412141c0_1 *v1;
    bool v2;

    __chkstk();
    v1 = (struct s_1412141c0_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (sub_1412141c0(a2, v1) != 0) {
            v2 = (uint32_t)sub_1404e7ad0(a2) == 0;
            return v2;
        }
    }
    return 0;
}
