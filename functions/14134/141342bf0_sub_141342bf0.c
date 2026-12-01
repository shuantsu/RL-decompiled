/* sub_141342bf0 @ 0x141342bf0
 * 99 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141342bfb __chkstk
 *   0x141342c1e sub_1412d0de0
 *   0x141342c2e sub_1412d0de0
 *   0x141342c3e sub_1412d0de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141342bf0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342bf0_0) == 584, "");

// 0x141342bf0 sub_141342bf0 (99 bytes)
// likely: the result (heuristic)
int32_t sub_141342bf0(struct s_141342bf0_0 *a1, void *a2)
{
    __chkstk();
    a1->f0x240_64 = 0;
    sub_1412d0de0(a2, (void *)a1 + 192);
    sub_1412d0de0(a2 + 8, (void *)a1 + 320);
    sub_1412d0de0(a2 + 16, (void *)a1 + 448);
    return 1;
}
