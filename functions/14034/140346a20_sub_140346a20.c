/* sub_140346a20 @ 0x140346a20
 * 82 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140346a4c sub_1403a6150
 *   0x140346a5d sub_140346a80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140346a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339c60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140346a80_3; /* likely: accessed elsewhere (types.h) */

struct s_140346a80_1; /* likely: accessed elsewhere (types.h) */

struct s_140346a80_0; /* likely: accessed elsewhere (types.h) */

struct s_140346a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346a20_32) == 8, "");

// 0x140346a20 sub_140346a20 (82 bytes)
// likely: that there is no result (heuristic)
void sub_140346a20(struct s_140346a80_0 *a1, struct s_140346a80_1 *a2, void *a3, struct s_140346a80_3 *a4)
{
    uint8_t local_18[16];

    sub_140346a80(a1, a2, *(uint64_u *)sub_1403a6150(local_18, a3, 1), a4);
    return;
}
