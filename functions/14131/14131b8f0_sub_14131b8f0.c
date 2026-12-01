/* sub_14131b8f0 @ 0x14131b8f0
 * 102 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b8fb __chkstk
 *   0x14131b908 sub_14028edf0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131b8f0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131b8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b8f0_0) == 88, "");

// 0x14131b8f0 sub_14131b8f0 (102 bytes)
// likely: the result (heuristic)
int32_t sub_14131b8f0(struct s_14131b8f0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((a2 & 2) == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)a1->f0x10_8 & 1;
    }
    if ((a2 & 1) == 0) {
        return v1;
    }
    if (v1 != 0 && a1->f0x50_64 != 0) {
        return 1;
    }
    return 0;
}
