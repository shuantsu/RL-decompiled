/* sub_140da5180 @ 0x140da5180
 * 129 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da519f sub_140da50d0
 *   0x140da51d4 sub_140da5270
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140da5180(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da5180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5180_0) == 340, "");

// 0x140da5180 sub_140da5180 (129 bytes)
// likely: that there is no result (heuristic)
void sub_140da5180(struct s_140da5180_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1;
    int32_t v2, v3;

    if ((uint32_t)sub_140da50d0((void *)a1 + 168, a2, a3) == 0) {
        return;
    }
    if ((int32_t)a1->f0x150_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140da5270(a1, *(uint64_u *)(a1->f0x148_64 + v1), a2, a3);
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x150_32);
    }
    return;
}
