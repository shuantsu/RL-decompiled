/* sub_1410de650 @ 0x1410de650
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410de671 sub_1410de320
 * tail calls:
 *   sub_1410ddf90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410de650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), v128 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410de650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410de650_0) == 8, "");

// 0x1410de650 sub_1410de650 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1410de650(struct s_1410de650_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (f32_lessgreater(as_f32((uint32_t)a4), 1.0f)) {
        sub_1410de320(a1, a2, __noarg, a4, v1);
        return;
    }
    sub_1410ddf90(a1, a2, __noarg, v1); return;
}
