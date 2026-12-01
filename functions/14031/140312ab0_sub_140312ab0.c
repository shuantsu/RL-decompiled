/* sub_140312ab0 @ 0x140312ab0
 * 92 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140312afe sub_1402d86e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140312ab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140312ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140312ab0_1 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312ab0_0) == 36, "");

struct s_140312ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312ab0_1) == 44, "");

// 0x140312ab0 sub_140312ab0 (92 bytes)
// likely: the result (heuristic)
struct s_140312ab0_0 *sub_140312ab0(struct s_140312ab0_0 *a1, struct s_140312ab0_1 *a2, int32_t a3)
{
    uint8_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3 >> 5;
    a1->f0x1c_32 = a3;
    v1 = (uint32_t)a3 & 0x1f;
    a1->f0xc_32 = shl32(1, v1);
    a1->f0x10_64 = (uint64_t)a2 + 16;
    a1->f0x18_32 = shl32(0xffffffff, v1);
    a1->f0x20_32 = (uint32_t)a3 & 0xffffffe0;
    if ((uint32_t)a3 != a2->f0x28_32) {
        sub_1402d86e0((void *)a1 + 8);
    }
    return a1;
}
