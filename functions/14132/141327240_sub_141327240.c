/* sub_141327240 @ 0x141327240
 * 118 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141327250 __chkstk
 *   0x141327270 sub_1413279d0
 *   0x141327286 sub_1411f7dd0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141327240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141327240_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141327240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* struct s_1411f7dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327240_0) == 368, "");

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141327240 sub_141327240 (118 bytes)
// likely: the result (heuristic)
int32_t sub_141327240(struct s_141327240_0 *a1, uint64_t a2, uint64_t a3)
{
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x168_64 != 0) {
        if ((uint32_t)sub_1413279d0(a1) != 0) {
            if ((uint32_t)sub_1411f7dd0(a1->f0x168_64, a2, a3) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
