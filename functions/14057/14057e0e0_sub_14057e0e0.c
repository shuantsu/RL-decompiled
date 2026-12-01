/* sub_14057e0e0 @ 0x14057e0e0
 * 147 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057e13c sub_14057df40
 *   0x14057e15e sub_140580e70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14057e0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057df40_1; /* likely: accessed elsewhere (types.h) */

struct s_14057df40_2; /* likely: accessed elsewhere (types.h) */

struct s_14057e0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057e0e0_32) == 256, "");

struct s_140580e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14057e0e0 sub_14057e0e0 (147 bytes)
// likely: that there is no result (heuristic)
void sub_14057e0e0(void *a1, struct s_14057df40_1 *a2, struct s_14057df40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v3;
    struct s_140580e70_0 *v2;

    v1 = (void *)a5;
    v2 = (struct s_140580e70_0 *)a7;
    v3 = (void *)a10;
    sub_14057df40(a1, a2, a3, a4, v1, a6, v2, a8, a9, v3 + 8);
    if (v1 != NULL) {
        sub_140580e70(v2, *(uint64_u *)(*(uint64_u *)v3 + 248) + 880, v1 + 84);
    }
    return;
}
