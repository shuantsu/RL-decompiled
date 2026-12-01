/* sub_1413c6e80 @ 0x1413c6e80
 * 165 bytes, 4 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c6ed8 sub_1413c5b40
 *   0x1413c6f1a __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1413c6e80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c6e80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6e80_1) == 16, "");

struct s_1413c6e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6e80_32) == 16, "");

// 0x1413c6e80 sub_1413c6e80 (165 bytes)
// likely: the result (heuristic)
struct s_1413c6e80_1 *sub_1413c6e80(void *a1, struct s_1413c6e80_1 *a2)
{
    uint64_t v1;
    struct s_1413c6e80_32 *v2;
    uint128_t v3;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = (struct s_1413c6e80_32 *)sub_1413c5b40(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40) + 64, 2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint128_u *)(v2->f0x8_64 + 16);
    }
    a2->f0x0_32 = v3;
    a2->f0x4_32 = (uint32_t)(v3 >> 32);
    a2->f0x8_32 = (uint32_t)(v3 >> 64);
    a2->f0xc_32 = (uint32_t)(v3 >> 96);
    return a2;
}
