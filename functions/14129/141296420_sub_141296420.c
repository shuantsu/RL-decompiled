/* sub_141296420 @ 0x141296420
 * 129 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141296435 __chkstk
 *   0x141296456 sub_141214310
 *   0x14129646c sub_141214310
 *   0x141296483 sub_141214310
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141296420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141295f20_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141296420_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214310_0 * */
    uint64_t f0x8_64; /* struct s_141214310_0 * */
    uint64_t f0x10_64; /* struct s_141214310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141296420_0) == 24, "");

// 0x141296420 sub_141296420 (129 bytes)
// likely: that there is no result (heuristic)
void sub_141296420(struct s_141296420_0 *a1, struct s_141214310_0 *a2, struct s_141214310_0 *a3, struct s_141214310_0 *a4)
{
    struct s_141214310_0 *v1;
    struct s_141214310_0 *v2;
    struct s_141214310_0 *v3;

    __chkstk();
    if (a2 != NULL) {
        v1 = (struct s_141214310_0 *)a1->f0x0_64;
        if (a2 != v1) {
            sub_141214310(v1);
            a1->f0x0_64 = (uint64_t)a2;
        }
    }
    if (a3 != NULL) {
        v2 = (struct s_141214310_0 *)a1->f0x8_64;
        if (a3 != v2) {
            sub_141214310(v2);
            a1->f0x8_64 = (uint64_t)a3;
        }
    }
    if (a4 != NULL) {
        v3 = (struct s_141214310_0 *)a1->f0x10_64;
        if (a4 != v3) {
            sub_141214310(v3);
            a1->f0x10_64 = (uint64_t)a4;
        }
    }
    return;
}
