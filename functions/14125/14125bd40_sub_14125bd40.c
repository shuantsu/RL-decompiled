/* sub_14125bd40 @ 0x14125bd40
 * 118 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125bd50 __chkstk
 *   0x14125bd6c sub_141252e30
 *   0x14125bd91 sub_1411f9cb0
 *   0x14125bd9f sub_141239180
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14125bd40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125bd40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141252e30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125bd40_1) == 40, "");

struct s_141252e30_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125bd40 sub_14125bd40 (118 bytes)
// likely: that there is no result (heuristic)
void sub_14125bd40(struct s_1411f9cb0_0 *a1, struct s_14125bd40_1 *a2)
{
    struct s_141252e30_0 *v1;
    struct s_1402790a0_0 *v2;

    __chkstk();
    v1 = (struct s_141252e30_0 *)a2->f0x20_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1402790a0_0 *)sub_141252e30(v1, 135);
        if (v2 == NULL) {
            return;
        }
    }
    if ((uint32_t)sub_1411f9cb0(a1, a2->f0x0_32, v2) == 0) {
        sub_141239180(v2);
    }
    return;
}
