/* sub_141321730 @ 0x141321730
 * 155 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132174b __chkstk
 *   0x14132176b sub_1411f3b90
 *   0x141321777 sub_14028edf0
 *   0x1413217a7 sub_1412a8400
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141321730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[328];
    uint64_t f0x160_64; /* struct s_1411f3b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321730_0) == 360, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141321730 sub_141321730 (155 bytes)
// likely: the result (heuristic)
int32_t sub_141321730(struct s_141321730_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    struct s_1411f3b90_0 *v2;

    v1 = a5;
    __chkstk();
    v2 = (struct s_1411f3b90_0 *)a1->f0x160_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (int32_t)sub_1411f3b90(v2);
    }
    if ((uint32_t)sub_14028edf0() == 0 || (v3 != 0 && v1 != v3)) {
        v4 = 0;
    } else {
        v4 = sub_1412a8400(0, a4, (uint32_t)v1, a2, (uint32_t)a3, a1->f0x10_64);
    }
    return v4;
}
