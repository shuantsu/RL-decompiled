/* sub_1410ddf60 @ 0x1410ddf60
 * 48 bytes, 3 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410ddf60(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ddf60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ddf60_0) == 28, "");

// 0x1410ddf60 sub_1410ddf60 (48 bytes)
// likely: the result (heuristic)
int32_t sub_1410ddf60(struct s_1410ddf60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    if (a1->f0xc_32 == 0) {
        v1 = a1->f0x0_32;
        v2 = a1->f0x8_32;
        v3 = (a1->f0x18_32 + a1->f0x4_32 - a2) % v1;
        return v3 >= v2 ? v3 - v2 : v3 + (v1 - v2);
    }
    return 0;
}
