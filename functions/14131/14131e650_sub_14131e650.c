/* sub_14131e650 @ 0x14131e650
 * 54 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131e657 __chkstk
 *   0x14131e662 sub_14028edf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131e650(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131e650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e650_0) == 12, "");

// 0x14131e650 sub_14131e650 (54 bytes)
// likely: the result (heuristic)
int32_t sub_14131e650(struct s_14131e650_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 != 0) {
        a1->f0x8_32 = a1->f0x8_32 + 1;
        return 1;
    }
    return v1;
}
