/* sub_14122e5b0 @ 0x14122e5b0
 * 91 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e5bb __chkstk
 *   0x14122e5d1 sub_14124a010
 *   0x14122e5d9 sub_14124d9b0
 *   0x14122e5e4 sub_14124d790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14122e5b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14122e5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14124a010_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122e5b0_0) == 12, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d790_0; /* likely: accessed elsewhere (types.h) */

// 0x14122e5b0 sub_14122e5b0 (91 bytes)
// likely: the result (heuristic)
int32_t sub_14122e5b0(struct s_14122e5b0_0 *a1, void *a2)
{
    struct s_14124a010_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14124a010_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14124d790(sub_14124d9b0(sub_14124a010(v1)), a2);
    return (uint32_t)v2 == a1->f0x8_32;
}
