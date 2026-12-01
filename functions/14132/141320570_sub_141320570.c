/* sub_141320570 @ 0x141320570
 * 167 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141320580 __chkstk
 *   0x141320591 sub_14028edf0
 *   0x1413205a7 sub_141227870
 *   0x1413205b4 sub_1412270e0
 *   0x1413205d1 sub_141320b40
 *   0x1413205e8 sub_14028edf0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141320570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141320570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141320570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412270e0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320570_0) == 32, "");

// 0x141320570 sub_141320570 (167 bytes)
// likely: the result (heuristic)
int32_t sub_141320570(struct s_141320570_0 *a1, struct s_1412270e0_0 *a2, void *a3)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141227870(a2) == 0) {
        return 0;
    }
    sub_1412270e0(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x1c_32 = 0;
    if ((uint32_t)sub_141320b40(a1, a3) != 0) {
        if ((uint32_t)sub_14028edf0() != 0) {
            return 1;
        }
    }
    return 0;
}
