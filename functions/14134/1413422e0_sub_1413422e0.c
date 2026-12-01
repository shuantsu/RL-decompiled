/* sub_1413422e0 @ 0x1413422e0
 * 113 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413422eb __chkstk
 *   0x14134230b sub_1412dedf0
 *   0x14134232e sub_1412dc860
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413422e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413422e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[116];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413422e0_0) == 144, "");

// 0x1413422e0 sub_1413422e0 (113 bytes)
// likely: the result (heuristic)
int32_t sub_1413422e0(struct s_1413422e0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;

    __chkstk();
    v1 = (void *)a1 + 152;
    sub_1412dedf0(a2, (uint32_t)(a3 << 3), v1);
    sub_1412dc860((void *)a1 + 80, (uint16_t)a1->f0x10_32, (uint8_t)a1->f0x8_32, v1, sub_1412de380);
    a1->f0x0_32 = a1->f0x0_32 | 2;
    a1->f0x88_64 = 0;
    return 1;
}
