/* sub_1409c0660 @ 0x1409c0660
 * 126 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c0689 sub_140574680
 *   0x1409c06ac sub_1409a91d0
 * tail calls:
 *   sub_14045bd50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c0660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a91d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409a91d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a91d0_3; /* likely: accessed elsewhere (types.h) */

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a91d0_2; /* likely: accessed elsewhere (types.h) */

// 0x1409c0660 sub_1409c0660 (126 bytes)
// likely: that there is no result (heuristic)
void sub_1409c0660(struct s_1409a91d0_0 *a1, struct s_140574680_0 *a2, struct s_1409a91d0_2 *a3, struct s_1409a91d0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)a6;
    sub_1409a91d0(a1, sub_140574680(a2), a3, a4, v1, v2);
    sub_14045bd50((void *)a1 + 84, a2, v2 + 456); return;
}
