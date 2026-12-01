/* sub_1410df400 @ 0x1410df400
 * 72 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410df421 sub_1410df670
 * tail calls:
 *   sub_1410dca70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410df400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410df400_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410df400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410df670_1 * */
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410df400_0) == 14, "");

struct s_1410df670_1; /* likely: accessed elsewhere (types.h) */

// 0x1410df400 sub_1410df400 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1410df400(struct s_1410df400_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1410df670_1 *v2;

    v1 = a5;
    v2 = (struct s_1410df670_1 *)a1->f0x0_64;
    if (a1->f0xd_8 != 0) {
        sub_1410df670(a1, v2);
    }
    sub_1410dca70(v2, a2, v1, a4); return;
}
