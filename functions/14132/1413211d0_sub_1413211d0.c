/* sub_1413211d0 @ 0x1413211d0
 * 107 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413211e5 __chkstk
 *   0x1413211f9 sub_14028edf0
 *   0x14132120b sub_14121eb60
 *   0x141321221 sub_14121ed50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413211d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413211d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14121eb60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413211d0_0) == 16, "");

struct s_14121eb60_0; /* likely: accessed elsewhere (types.h) */

// 0x1413211d0 sub_1413211d0 (107 bytes)
// likely: the result (heuristic)
uint64_t sub_1413211d0(struct s_1413211d0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    struct s_14121eb60_0 *v2;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 != 0) {
        v2 = (struct s_14121eb60_0 *)a1->f0x8_64;
        if (a2 != 0) {
            v1 = sub_14121ed50(v2);
        } else {
            *(uint64_u *)a3 = sub_14121eb60(v2);
            v1 = (uint32_t)(a2 + 1);
        }
    }
    return v1;
}
