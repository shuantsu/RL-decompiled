/* sub_1412028b0 @ 0x1412028b0
 * 106 bytes, 12 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412028b5 __chkstk
 * tail calls:
 *   sub_141202ec0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412028b0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412028b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[3];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412028b0_1) == 229, "");

// 0x1412028b0 sub_1412028b0 (106 bytes)
// likely: the result (heuristic)
int32_t sub_1412028b0(uint64_t a1, struct s_1412028b0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    bool v2;

    __chkstk();
    v1 = a2->f0xd8_32;
    if (((uint8_t)v1 & 4) != 0 && (a2->f0xe0_8 & 0x11) == 0) {
        return 0;
    }
    if (a3 != 0) {
        return sub_141202ec0(a2);
    }
    if (((uint8_t)v1 & 8) != 0 && (a2->f0xe4_8 & 0x40) == 0) {
        return 0;
    }
    v2 = (v1 & 2) == 0;
    if ((v2 || (a2->f0xdc_8 & 0xa8) != 0) && (v2 || (a2->f0xdc_8 & 0x20) != 0)) {
        return 1;
    }
    return 0;
}
