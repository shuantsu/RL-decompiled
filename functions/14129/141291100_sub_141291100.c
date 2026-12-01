/* sub_141291100 @ 0x141291100
 * 57 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141291107 __chkstk
 *   0x141291119 sub_1412dfeb0
 *   0x141291129 sub_14000b700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141291100(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141291100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141291100_0) == 120, "");

// 0x141291100 sub_141291100 (57 bytes)
// likely: the result (heuristic)
int32_t sub_141291100(struct s_141291100_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0x70_64 != 0) {
        v1 = sub_1412dfeb0();
        sub_14000b700(a1->f0x70_64, v1 + 208);
    }
    return 1;
}
