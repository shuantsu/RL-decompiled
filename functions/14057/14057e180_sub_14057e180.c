/* sub_14057e180 @ 0x14057e180
 * 136 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14057e1df sub_140529de0
 *   0x14057e1f3 sub_140580e70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14057e180(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8fdf0_2; /* likely: accessed elsewhere (types.h) */

struct s_140529de0_2; /* likely: accessed elsewhere (types.h) */

struct s_140529de0_3; /* likely: accessed elsewhere (types.h) */

struct s_140580e70_1; /* likely: accessed elsewhere (types.h) */

struct s_140580e70_0; /* likely: accessed elsewhere (types.h) */

// 0x14057e180 sub_14057e180 (136 bytes)
// likely: that there is no result (heuristic)
void sub_14057e180(void *a1, struct s_140a8fdf0_2 *a2, struct s_140529de0_2 *a3, struct s_140529de0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1;
    struct s_140580e70_0 *v2;
    struct s_140580e70_1 *v3;

    v1 = (void *)a5;
    v2 = (struct s_140580e70_0 *)a7;
    v3 = (struct s_140580e70_1 *)a10;
    sub_140529de0(__noarg, a2, a3, a4, v1, a6, v2, a8, a9, (void *)v3 + 144);
    if (v1 != NULL) {
        sub_140580e70(v2, v3, v1 + 36);
    }
    return;
}
