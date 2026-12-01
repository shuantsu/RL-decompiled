/* sub_140a6d0a0 @ 0x140a6d0a0
 * 108 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6d0d1 sub_1402d2e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a6d0a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6d0a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d0a0_1) == 188, "");

struct s_140a6d0a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a6d0a0_1 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d0a0_0) == 40, "");

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

// 0x140a6d0a0 sub_140a6d0a0 (108 bytes)
// likely: the result (heuristic)
struct s_140a6d0a0_0 *sub_140a6d0a0(struct s_140a6d0a0_0 *a1, struct s_140a6d0a0_1 *a2)
{
    struct s_1402d2e70_0 *v1;
    uint32_t v2;
    uint8_t local_18[16];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a2->f0xa4_32;
    a1->f0xc_32 = a2->f0xa8_32;
    v1 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_18, (void *)a2 + 176);
    v2 = a2->f0xac_32;
    *(uint128_u *)((void *)a1 + 16) = v_fmul32x4(*(uint128_u *)v1, ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)));
    a1->f0x20_32 = a2->f0xb4_32;
    a1->f0x24_32 = a2->f0xb8_32;
    return a1;
}
