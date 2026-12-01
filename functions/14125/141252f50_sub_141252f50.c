/* sub_141252f50 @ 0x141252f50
 * 68 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141252f55 __chkstk
 *   0x141252f6c sub_140323d00
 *   0x141252f74 sub_141293060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141252f50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141252f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141252f50_0) == 168, "");

// 0x141252f50 sub_141252f50 (68 bytes)
// likely: the result (heuristic)
int32_t sub_141252f50(struct s_141252f50_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1->f0xa0_64 == 0) {
        v1 = sub_140323d00(a1);
        if (v1 == sub_141293060()) {
            return 0;
        }
    }
    return 1;
}
