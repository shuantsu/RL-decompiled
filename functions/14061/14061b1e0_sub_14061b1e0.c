/* sub_14061b1e0 @ 0x14061b1e0
 * 75 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061b1fc sub_140337730
 *   0x14061b21b sub_140337760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14061b1e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061b1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1116];
    uint32_t f0x45c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b1e0_0) == 1120, "");

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

// 0x14061b1e0 sub_14061b1e0 (75 bytes)
// likely: that there is no result (heuristic)
void sub_14061b1e0(struct s_14061b1e0_0 *a1, struct s_140337730_0 *a2)
{
    int32_t v1;

    if (a1->f0x45c_32 == 0) {
        v1 = (uint32_t)sub_140337730(a2);
        a1->f0x45c_32 = v1;
        if (v1 >= 1) {
            sub_140337760(a2, (void *)a1 + 1120, 1);
        }
    }
    return;
}
