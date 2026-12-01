/* sub_140a78500 @ 0x140a78500
 * 48 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a78510 sub_1408715a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a78500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a78500_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78500_16) == 44, "");

// 0x140a78500 sub_140a78500 (48 bytes)
// likely: the result (heuristic)
struct s_140a78500_16 *sub_140a78500(void *a1, uint64_t a2, void *a3)
{
    struct s_140a78500_16 *v1;

    v1 = (struct s_140a78500_16 *)sub_1408715a0(a1 + 976, a2);
    if (v1 == NULL) {
        return v1;
    }
    *(uint32_u *)a3 = v1->f0x28_32;
    return (struct s_140a78500_16 *)1;
}
