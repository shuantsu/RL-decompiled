/* sub_1413443f0 @ 0x1413443f0
 * 50 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413443f7 __chkstk
 *   0x141344406 sub_14134d520
 *   0x14134440f sub_1411f58b0
 * tail calls:
 *   sub_1411f58b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413443f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413443f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1411f58b0_0 * */
    uint64_t f0x60_64; /* struct s_1411f58b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413443f0_0) == 104, "");

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413443f0 sub_1413443f0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1413443f0(struct s_1413443f0_0 *a1)
{
    __chkstk();
    sub_14134d520((void *)a1 + 24);
    sub_1411f58b0(a1->f0x60_64);
    sub_1411f58b0(a1->f0x58_64); return;
}
