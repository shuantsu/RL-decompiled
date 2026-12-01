/* sub_141342110 @ 0x141342110
 * 149 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141342120 __chkstk
 *   0x14134214c sub_1400518b0
 *   0x14134215a sub_14004eb70
 *   0x14134217d sub_1412dc860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_141342110(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141342110_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[116];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141342110_0) == 144, "");

// 0x141342110 sub_141342110 (149 bytes)
// likely: the result (heuristic)
int32_t sub_141342110(struct s_141342110_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;

    __chkstk();
    v1 = (uint32_t)(a3 << 3);
    v2 = (void *)a1 + 168;
    if ((*(uint32_u *)&g_14255ce34 & 0x200) == 0) {
        sub_14004eb70(a2, v1, v2);
        v3 = (uint64_t)sub_14004e4e0;
    } else {
        sub_1400518b0(a2, v1, v2);
        v3 = (uint64_t)sub_140051a80;
    }
    sub_1412dc860((void *)a1 + 80, (uint16_t)a1->f0x10_32, (uint8_t)a1->f0x8_32, v2, v3);
    a1->f0x0_32 = a1->f0x0_32 | 2;
    a1->f0x88_64 = 0;
    return 1;
}
