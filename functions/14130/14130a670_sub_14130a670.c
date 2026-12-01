/* sub_14130a670 @ 0x14130a670
 * 189 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a680 __chkstk
 *   0x14130a6d5 sub_1411f6680
 *   0x14130a706 sub_1411f6680
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14130a670(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130a670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f6680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a670_0) == 16, "");

struct s_1411f6680_0; /* likely: accessed elsewhere (types.h) */

// 0x14130a670 sub_14130a670 (189 bytes)
// likely: the result (heuristic)
uint64_t sub_14130a670(struct s_14130a670_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411f6680_0 *v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411f6680_0 *)a1->f0x8_64;
    if (a3 == 0) {
        return (uint32_t)(a3 + 1);
    }
    if (a3 >= 0x80000000) {
        do {
            if ((uint32_t)sub_1411f6680(v1, 0, shadow_0, a2, 0x7fffffff) == 0) {
                return 0;
            }
            a2 = a2 + 0x7fffffff;
            a3 = a3 + 0xffffffff80000001;
        } while (a3 > 0x7fffffff);
    }
    return sub_1411f6680(v1, 0, shadow_0, a2, (uint32_t)a3);
}
