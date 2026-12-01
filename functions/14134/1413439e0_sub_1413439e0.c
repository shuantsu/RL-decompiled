/* sub_1413439e0 @ 0x1413439e0
 * 152 bytes, 3 blocks, 43 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413439e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413439e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[320];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413439e0_0) == 764, "");

// 0x1413439e0 sub_1413439e0 (152 bytes)
// likely: the result (heuristic)
int32_t sub_1413439e0(struct s_1413439e0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3;

    if (a3 == 12) {
        v1 = ((((((uint32_t)*(uint8_t *)(a2 + 3) << 8) | *(uint8_t *)(a2 + 2)) << 8) | *(uint8_t *)(a2 + 1)) << 8) | *(uint8_t *)a2;
        a1->f0x1a4_32 = v1;
        a1->f0x2f0_32 = v1;
        v2 = ((((((uint32_t)*(uint8_t *)(a2 + 7) << 8) | *(uint8_t *)(a2 + 6)) << 8) | *(uint8_t *)(a2 + 5)) << 8) | *(uint8_t *)(a2 + 4);
        a1->f0x1a8_32 = v2;
        a1->f0x2f4_32 = v2;
        v3 = ((((((uint32_t)*(uint8_t *)(a2 + 11) << 8) | *(uint8_t *)(a2 + 10)) << 8) | *(uint8_t *)(a2 + 9)) << 8) | *(uint8_t *)(a2 + 8);
        a1->f0x1ac_32 = v3;
        a1->f0x2f8_32 = v3;
        return 1;
    }
    return 0;
}
