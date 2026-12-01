/* sub_140385720 @ 0x140385720
 * 237 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403857f0 sub_140375a70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140385720(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140385720_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140385720_0) == 44, "");

// 0x140385720 sub_140385720 (237 bytes)
// likely: the result (heuristic)
void *sub_140385720(struct s_140385720_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    if (1e-8f > as_f32(a1->f0x0_32 & 0x7fffffff) && 1e-8f > as_f32(v1 & 0x7fffffff) && 1e-8f > as_f32(v2 & 0x7fffffff)) {
        v3 = a1->f0x14_32;
        v4 = a1->f0x18_32;
        if (1e-8f > as_f32(a1->f0x10_32 & 0x7fffffff) && 1e-8f > as_f32(v3 & 0x7fffffff) && 1e-8f > as_f32(v4 & 0x7fffffff)) {
            v5 = a1->f0x24_32;
            v6 = a1->f0x28_32;
            if (1e-8f > as_f32(a1->f0x20_32 & 0x7fffffff) && 1e-8f > as_f32(v5 & 0x7fffffff) && 1e-8f > as_f32(v6 & 0x7fffffff)) {
                *(uint128_u *)a2 = 0;
                *(uint128_u *)(a2 + 16) = 0;
                *(uint128_u *)(a2 + 32) = 0;
                *(uint64_u *)(a2 + 48) = 0;
                *(uint64_u *)(a2 + 56) = 0x3f80000000000000;
                return a2;
            }
        }
    }
    *(uint128_u *)a2 = sub_140375a70(0, *(uint128_u *)&a1->f0x10_32, *(uint128_u *)&a1->f0x20_32, *(uint128_u *)((void *)a1 + 48));
    *(uint128_u *)(a2 + 16) = __clobbered_xmm1;
    *(uint128_u *)(a2 + 32) = __clobbered_xmm2;
    *(uint128_u *)(a2 + 48) = __clobbered_xmm3;
    return a2;
}
