/* sub_1409242a0 @ 0x1409242a0
 * 120 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409242ca sub_14054ace0
 *   0x1409242f8 sub_14054ace0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409242a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409242a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409242a0_0) == 60, "");

// 0x1409242a0 sub_1409242a0 (120 bytes)
// likely: that there is no result (heuristic)
void sub_1409242a0(struct s_1409242a0_0 *a1)
{
    uint64_t v1, v4;
    int32_t v2, v3, v5, v6;

    if ((int32_t)a1->f0x28_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14054ace0(*(uint64_u *)(a1->f0x20_64 + v1));
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x28_32);
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            sub_14054ace0(*(uint64_u *)(a1->f0x30_64 + v4));
            v6 = v5 + 1;
            v4 = v4 + 8;
            v5 = v6;
        } while (v5 < (int32_t)a1->f0x38_32);
    }
    return;
}
