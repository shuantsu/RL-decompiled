/* sub_1412c5ac0 @ 0x1412c5ac0
 * 137 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5ad5 __chkstk
 *   0x1412c5af7 sub_1412141c0
 *   0x1412c5b0d sub_1412141c0
 *   0x1412c5b23 sub_1412141c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412c5ac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c5ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1412141c0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_1412141c0_1 * */
    uint64_t f0x68_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5ac0_0) == 112, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c5ac0 sub_1412c5ac0 (137 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c5ac0(struct s_1412c5ac0_0 *a1, struct s_1412141c0_0 *a2, struct s_1412141c0_0 *a3, struct s_1412141c0_0 *a4)
{
    struct s_1412141c0_0 *v1;
    uint32_t v2;

    __chkstk();
    if (a2 != NULL) {
        v1 = (struct s_1412141c0_0 *)sub_1412141c0(a2, a1->f0x40_64);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    if (a3 != NULL) {
        if (sub_1412141c0(a3, a1->f0x60_64) == 0) {
            v2 = 0;
            return v2;
        }
    }
    if (a4 != NULL) {
        if (sub_1412141c0(a4, a1->f0x68_64) == 0) {
            v2 = 0;
            return v2;
        }
    }
    v2 = 1;
    return v2;
}
