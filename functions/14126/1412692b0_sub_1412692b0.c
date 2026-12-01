/* sub_1412692b0 @ 0x1412692b0
 * 149 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412692cb __chkstk
 *   0x1412692ea sub_1411fa590
 *   0x141269300 sub_1411f3b90
 *   0x141269325 sub_1412a8400
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412692b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412692b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fa590_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_1412692b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412692b0_0) == 160, "");

struct s_1412692b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f3b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412692b0_32) == 32, "");

struct s_1411fa590_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1412692b0 sub_1412692b0 (149 bytes)
// likely: the result (heuristic)
int32_t sub_1412692b0(struct s_1412692b0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5;
    struct s_1412692b0_32 *v2;
    struct s_1411f3b90_0 *v4;

    v1 = a5;
    __chkstk();
    v2 = (struct s_1412692b0_32 *)a1->f0x98_64;
    v3 = sub_1411fa590(a1->f0x88_64);
    v4 = (struct s_1411f3b90_0 *)v2->f0x18_64;
    if (v4 != NULL) {
        if (v1 != (uint64_t)(int32_t)sub_1411f3b90(v4)) {
            return 0;
        }
    }
    v5 = sub_1412a8400(0, a4, (uint32_t)v1, a2, a3, v3);
    return v5;
}
