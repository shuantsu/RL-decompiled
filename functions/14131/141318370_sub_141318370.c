/* sub_141318370 @ 0x141318370
 * 85 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131837b __chkstk
 *   0x141318389 sub_14028edf0
 *   0x14131839f sub_140279090
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141318370(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141318370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318370_0) == 16, "");

// 0x141318370 sub_141318370 (85 bytes)
// likely: the result (heuristic)
int32_t sub_141318370(struct s_141318370_0 *a1, uint64_t a2)
{
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        if (a1 != NULL && a2 != 0) {
            a1->f0x8_64 = sub_140279090(a2);
            return 1;
        }
    }
    return 0;
}
