/* sub_141325280 @ 0x141325280
 * 134 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132529b __chkstk
 *   0x1413252b3 sub_14028edf0
 *   0x1413252e2 sub_1412aeb90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141325280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141325280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141325280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325280_0) == 16, "");

struct s_1412aeb90_2; /* likely: accessed elsewhere (types.h) */

struct s_141325280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325280_32) == 16, "");

// 0x141325280 sub_141325280 (134 bytes)
// likely: the result (heuristic)
int32_t sub_141325280(struct s_141325280_0 *a1, struct s_1412aeb90_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_141325280_32 *v2;

    v1 = a5;
    __chkstk();
    v2 = (struct s_141325280_32 *)a1->f0x8_64;
    if ((uint32_t)sub_14028edf0() == 0 || a3 != 64) {
        v3 = 0;
    } else {
        v3 = sub_1412aeb90(a4, v1, a2, (void *)v2 + 20, a1->f0x0_64, v2->f0x8_64);
    }
    return v3;
}
