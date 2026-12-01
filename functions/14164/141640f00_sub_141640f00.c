/* sub_141640f00 @ 0x141640f00
 * 60 bytes, 4 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141640f00(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141640f00_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640f00_0) == 16, "");

struct s_141640f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[112];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640f00_1) == 304, "");

struct s_141640f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640f00_32) == 40, "");

// 0x141640f00 sub_141640f00 (60 bytes)
// likely: the result (heuristic)
void *sub_141640f00(struct s_141640f00_0 *a1, struct s_141640f00_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)a1->f0x0_8 & 0xf;
    if (v1 == 0 || v1 == 6) {
        return (void *)(((int64_t)(int32_t)a1->f0xc_32 << 4) + a2->f0xb0_64);
    }
    return (void *)(((int64_t)*(int32_u *)(*(uint64_u *)(a2->f0x128_64 + ((int64_t)(int32_t)a1->f0xc_32 << 3)) + 36) << 4) + a2->f0xb0_64);
}
