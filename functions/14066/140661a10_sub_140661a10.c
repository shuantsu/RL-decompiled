/* sub_140661a10 @ 0x140661a10
 * 59 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140661a2a sub_140661b90
 *   0x140661a3c sub_140661b90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_140661a10(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r8, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140661a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140661a10_0) == 12, "");

// 0x140661a10 sub_140661a10 (59 bytes)
// likely: that there is no result (heuristic)
void sub_140661a10(struct s_140661a10_0 *a1, uint32_t a2, int32_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_140661b90((void *)a1 + 48, a2, (uint32_t)a3, a4, v1);
    sub_140661b90((void *)a1 + 16, a2, (uint32_t)a3, a4, v1);
    a1->f0x8_32 = a1->f0x8_32 | 2;
    return;
}
