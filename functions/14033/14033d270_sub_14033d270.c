/* sub_14033d270 @ 0x14033d270
 * 94 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033d288 (indirect)
 *   0x14033d296 sub_140324960
 *   0x14033d2a8 (indirect)
 * tail calls:
 *   sub_14033cb00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14033d270(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033d270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033d270_0) == 64, "");

// 0x14033d270 sub_14033d270 (94 bytes)
// likely: that there is no result (heuristic)
void sub_14033d270(struct s_14033d270_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a1->f0x38_64 == 0) {
        v1 = VCALL(a1, 2)(a1) /* likely */;
        v2 = (uint32_t)v1 * a1->f0xc_32;
        v3 = sub_140324960(v2, 8) /* likely */;
        v4 = a1->f0xc_32;
        a1->f0x38_64 = v3;
        if ((int32_t)((uint32_t)VCALL(a1, 2)(a1) /* likely */ * v4) >= 1) {
            sub_14033cb00(a1, a1->f0x38_64); return;
        }
    }
    return;
}
