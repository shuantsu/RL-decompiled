/* sub_1412425d0 @ 0x1412425d0
 * 54 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412425d7 __chkstk
 *   0x1412425f0 sub_1411ec200
 *   0x1412425fb sub_1411ec790
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412425d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412425d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec200_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412425d0_0) == 16, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

// 0x1412425d0 sub_1412425d0 (54 bytes)
// likely: the result (heuristic)
void *sub_1412425d0(struct s_1412425d0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_28[8];
    uint64_t local_20;

    __chkstk();
    local_20 = a2;
    v1 = sub_1411ec200(a1->f0x8_64, local_28);
    return (void *)sub_1411ec790(a1->f0x8_64, (uint32_t)v1);
}
