/* sub_140fcd550 @ 0x140fcd550
 * 133 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcd578 sub_140fc0e80
 *   0x140fcd5ab sub_140fbfb60
 *   0x140fcd5c0 sub_140fbf760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140fcd550(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc0e80_0; /* likely: accessed elsewhere (types.h) */

// 0x140fcd550 sub_140fcd550 (133 bytes)
// likely: the result (heuristic)
uint64_t sub_140fcd550(void *a1, uint32_t a2, struct s_140fc0e80_0 *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_68[40];
    uint8_t local_40[40];

    sub_140fc0e80(a3, local_68, local_40);
    v1 = a5;
    if (as_f32((uint32_t)a4) > 0.5f) {
        return sub_140fbf760(a1, a2, a4, local_40, local_68, v1);
    }
    return sub_140fbfb60(a1, a2, a4, local_40, local_68, v1);
}
