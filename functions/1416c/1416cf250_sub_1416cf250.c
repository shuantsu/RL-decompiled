/* sub_1416cf250 @ 0x1416cf250
 * 106 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cf263 sub_1416d1a30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cf250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416cf250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[29];
    uint8_t f0x8d_8;
    uint8_t _pad_0x8e[2];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cf250_0) == 152, "");

// 0x1416cf250 sub_1416cf250 (106 bytes)
// likely: the result (heuristic)
int32_t sub_1416cf250(struct s_1416cf250_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_1416d1a30(a3);
    if ((uint32_t)v1 != -1) {
        a1->f0x8d_8 = v1;
        a1->f0x0_64 = (uint64_t)sub_1416d1d30;
        a1->f0x8_64 = (uint64_t)sub_1416d1cd0;
        a1->f0x68_64 = (uint64_t)sub_1416d1d60;
        a1->f0x90_64 = (uint64_t)a2;
        *(ptr_u *)a2 = a1;
        return 1;
    }
    return 0;
}
