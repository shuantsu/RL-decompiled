/* sub_1419a3990 @ 0x1419a3990
 * 93 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a39b1 class_1420a6b08::class_1420a6b08
 *   0x1419a39d8 sub_1419a3a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419a3990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a3a00_1; /* likely: accessed elsewhere (types.h) */

struct s_1419a3a00_3; /* likely: accessed elsewhere (types.h) */

struct s_1419a3990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3990_0) == 16, "");

struct s_1419a3a00_2; /* likely: accessed elsewhere (types.h) */

// 0x1419a3990 sub_1419a3990 (93 bytes)
// likely: that there is no result (heuristic)
void sub_1419a3990(struct s_1419a3990_0 *a1, struct s_1419a3a00_1 *a2, struct s_1419a3a00_2 *a3, struct s_1419a3a00_3 *a4, uint64_t a5, uint64_t a6)
{
    uint8_t local_18[16];

    class_1420a6b08__ctor((struct class_1420a6b08 *)local_18, a1->f0x8_64);
    sub_1419a3a00(local_18, a2, a3, a4, a5, a6);
    return;
}
