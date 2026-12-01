/* sub_141202970 @ 0x141202970
 * 68 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202977 __chkstk
 *   0x14120298b sub_1412037b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141202970(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141202970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202970_1) == 221, "");

// 0x141202970 sub_141202970 (68 bytes)
// likely: the result (heuristic)
int32_t sub_141202970(uint64_t a1, struct s_141202970_1 *a2, uint32_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1412037b0(a2, a3);
    if ((uint32_t)v1 != 0 && a3 == 0) {
        if ((a2->f0xd8_8 & 2) != 0 && (a2->f0xdc_8 & 0x20) == 0) {
            v1 = 0;
        }
    }
    return v1;
}
