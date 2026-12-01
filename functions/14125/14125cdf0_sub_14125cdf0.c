/* sub_14125cdf0 @ 0x14125cdf0
 * 103 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125cdfb __chkstk
 *   0x14125ce14 sub_141253410
 *   0x14125ce37 sub_1411f9cb0
 *   0x14125ce45 sub_141239710
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14125cdf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125cdf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141253410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125cdf0_1) == 40, "");

struct s_141253410_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125cdf0 sub_14125cdf0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_14125cdf0(struct s_1411f9cb0_0 *a1, struct s_14125cdf0_1 *a2)
{
    struct s_141253410_0 *v1;
    struct s_1402790a0_0 *v2;

    __chkstk();
    v1 = (struct s_141253410_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1402790a0_0 *)sub_141253410(v1, 135);
        if (v2 == NULL) {
            return;
        }
    }
    if ((uint32_t)sub_1411f9cb0(a1, 116, v2) == 0) {
        sub_141239710(v2);
    }
    return;
}
