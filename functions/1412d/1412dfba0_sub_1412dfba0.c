/* sub_1412dfba0 @ 0x1412dfba0
 * 96 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dfba7 __chkstk
 *   0x1412dfbd7 sub_140076960
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412dfba0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412dfba0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dfba0_2) == 276, "");

struct s_14007696d_1; /* likely: accessed elsewhere (types.h) */

// 0x1412dfba0 sub_1412dfba0 (96 bytes)
// likely: the result (heuristic)
int32_t sub_1412dfba0(struct s_14007696d_1 *a1, uint64_t a2, struct s_1412dfba0_2 *a3)
{
    __chkstk();
    if (a1 == NULL || a3 == NULL) {
        return 0xffffffff;
    }
    if (((uint32_t)(a2 - 128) & 0xffffff3f) == 0) {
        if ((uint32_t)a2 != 320) {
            a3->f0x110_32 = (uint32_t)sub_140076960((uint32_t)a2, a1, a3);
            return 0;
        }
    }
    return 0xfffffffe;
}
