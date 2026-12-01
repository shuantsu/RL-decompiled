/* sub_1412029c0 @ 0x1412029c0
 * 71 bytes, 7 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412029c5 __chkstk
 *   0x1412029d5 sub_141202dd0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412029c0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412029c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412029c0_1) == 221, "");

// 0x1412029c0 sub_1412029c0 (71 bytes)
// likely: the result (heuristic)
int32_t sub_1412029c0(uint64_t a1, struct s_1412029c0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    __chkstk();
    if (a3 == 0) {
        if ((a2->f0xd8_8 & 2) == 0 || (a2->f0xdc_8 & 2) != 0) {
            return 1;
        }
    } else {
        v1 = sub_141202dd0(a2);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
    }
    return 0;
}
