/* sub_1404badb0 @ 0x1404badb0
 * 211 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bae37 sub_1404ba420
 * tail calls:
 *   sub_1404bb510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404badb0(i64 a0@rcx (unused), i8 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bb510_3; /* likely: accessed elsewhere (types.h) */

struct s_1404ba420_0; /* likely: accessed elsewhere (types.h) */

struct s_1404badb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404badb0_32) == 76, "");

struct s_1404ba420_1; /* likely: accessed elsewhere (types.h) */

// 0x1404badb0 sub_1404badb0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1404badb0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1404bb510_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1404ba420_0 *v1;
    struct s_1404badb0_32 *v2;
    struct s_1404ba420_1 *v3;
    bool v4;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1404ba420_0 *)a5;
    v2 = (struct s_1404badb0_32 *)a10;
    v3 = (struct s_1404ba420_1 *)a7;
    if (v1 != NULL) {
        v4 = v2->f0x48_32 == 0;
        local_28 = *(uint64_u *)((void *)v2 + (v4 ? (uint32_t)64 : 32));
        local_20 = *(uint64_u *)((void *)v2 + (v4 ? (uint32_t)72 : 40));
        sub_1404ba420(v1, v3, &local_28, 2);
    }
    sub_1404bb510(__noarg, a2, a3, a4, v1, a6, v3, __noarg, __noarg, v2); return;
}
