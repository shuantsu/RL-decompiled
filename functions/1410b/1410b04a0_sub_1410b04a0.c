/* sub_1410b04a0 @ 0x1410b04a0
 * 169 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b04ff sub_1410add20
 *   0x1410b0510 sub_1410af440
 * tail calls:
 *   sub_1410af3b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410b04a0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b04a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b04a0_0) == 16, "");

struct s_1410b04a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[44];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b04a0_3) == 61, "");

// 0x1410b04a0 sub_1410b04a0 (169 bytes)
// likely: that there is no result (heuristic)
void sub_1410b04a0(struct s_1410b04a0_0 *a1, uint32_t a2, uint128_t a3, struct s_1410b04a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a5;
    v2 = (void *)a7;
    v3 = v2 + ((uint64_t)a2 << 2);
    sub_1410add20(a2, a3, a1->f0xc_32, a4, (void *)a1 + 176, a6, v2, v3, v1);
    sub_1410af440(a4->f0x8_64, a2, v2, v3);
    sub_1410af3b0(a2, a4->f0x3c_8, v2, v3, v1, v1); return;
}
