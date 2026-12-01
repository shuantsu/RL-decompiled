/* sub_140a4e130 @ 0x140a4e130
 * 217 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4e150 sub_140324820
 *   0x140a4e16f sub_140324820
 *   0x140a4e18e sub_140324820
 *   0x140a4e1ad sub_140324820
 *   0x140a4e1cb sub_140324820
 *   0x140a4e1de sub_1402d3ad0
 *   0x140a4e1f0 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a4e130(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a4e130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[336];
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[628];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[8];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[136];
    uint64_t f0x4d0_64;
    uint8_t _pad_0x4d8[8];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[144];
    uint64_t f0x578_64;
    uint64_t f0x580_64;
    uint8_t _pad_0x588[64];
    uint64_t f0x5c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e130_0) == 1488, "");

// 0x140a4e130 sub_140a4e130 (217 bytes)
// likely: that there is no result (heuristic)
void sub_140a4e130(struct s_140a4e130_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x5c8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x5c8_64 = 0;
    }
    a1->f0x580_64 = 0;
    v2 = a1->f0x578_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x578_64 = 0;
    }
    a1->f0x4e0_64 = 0;
    v3 = a1->f0x4d0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x4d0_64 = 0;
    }
    a1->f0x440_64 = 0;
    v4 = a1->f0x430_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x430_64 = 0;
    }
    a1->f0x1b8_32 = 0;
    v5 = a1->f0x1b0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x1b0_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 368);
    a1->f0x58_64 = 0;
    v6 = a1->f0x50_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x50_64 = 0;
    }
    return;
}
