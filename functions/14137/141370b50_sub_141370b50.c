/* sub_141370b50 @ 0x141370b50
 * 98 bytes, 1 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1244 g_1423a1244 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_141370b50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141370b50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370b50_1) == 32, "");

struct s_141370b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141370b50_32) == 16, "");

// 0x141370b50 sub_141370b50 (98 bytes)
// likely: the result (heuristic)
int32_t sub_141370b50(void *a1, struct s_141370b50_1 *a2)
{
    struct s_141370b50_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = (void *)v1 + (((uint64_t)*(uint8_t *)(g_1423a1244 + (uint64_t)((uint32_t)v1->f0xf_8 & 0xf) * 5) + 1) << 4);
    *(uint32_u *)v2 = a2->f0x0_32;
    *(uint32_u *)(v2 + 4) = a2->f0x4_32;
    *(uint32_u *)(v2 + 8) = a2->f0x8_32;
    *(uint32_u *)(v2 + 12) = a2->f0xc_32;
    *(uint32_u *)(v2 + 16) = a2->f0x10_32;
    *(uint32_u *)(v2 + 20) = a2->f0x14_32;
    *(uint32_u *)(v2 + 24) = a2->f0x18_32;
    v3 = a2->f0x1c_32;
    *(uint32_u *)(v2 + 28) = v3;
    return v3;
}
