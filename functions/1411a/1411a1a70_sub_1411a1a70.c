/* sub_1411a1a70 @ 0x1411a1a70
 * 136 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a1a85 __chkstk
 *   0x1411a1ab3 sub_141203d00
 *   0x1411a1ac5 sub_14119c7b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a1a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a1a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1a70_0) == 2472, "");

// 0x1411a1a70 sub_1411a1a70 (136 bytes)
// likely: the result (heuristic)
int32_t sub_1411a1a70(struct s_1411a1a70_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3;

    __chkstk();
    v1 = 0;
    for (;;) {
        if ((int32_t)sub_141203d00(*(uint64_u *)a1->f0x9a0_64, a2, *(uint32_u *)a3, 0) /* likely */ < 1) {
            return 0;
        }
        if ((uint32_t)sub_14119c7b0(a1, a2, *(uint32_u *)a3) != 0) goto continue_1411a1ace;
        if (v1 <= 9) {
            v2 = 1;
            break;
        }
        return 0;
    continue_1411a1ace:
        v3 = v1 + 1;
        if (v3 >= 10) {
            return 0;
        }
        v1 = v3;
    }
    return v2;
}
