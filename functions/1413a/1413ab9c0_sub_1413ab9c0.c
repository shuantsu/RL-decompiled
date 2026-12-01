/* sub_1413ab9c0 @ 0x1413ab9c0
 * 63 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab9d0 sub_1413ac5e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413ab9c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ab9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1856];
    uint64_t f0x740_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab9c0_0) == 1864, "");

// 0x1413ab9c0 sub_1413ab9c0 (63 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ab9c0(struct s_1413ab9c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_1413ac5e0(a1);
    v2 = a2 - 1 + v1;
    v3 = v2 - v2 % v1;
    a1->f0x740_64 = v3;
    return v3;
}
