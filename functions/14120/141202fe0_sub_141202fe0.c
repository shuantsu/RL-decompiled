/* sub_141202fe0 @ 0x141202fe0
 * 57 bytes, 7 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141202fe0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141202fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202fe0_1) == 220, "");

// 0x141202fe0 sub_141202fe0 (57 bytes)
// likely: the result (heuristic)
int32_t sub_141202fe0(void *a1, struct s_141202fe0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0xd8_32 & 0x400;
    if ((*(uint8_t *)(a1 + 216) & 2) == 0) {
        return 0;
    }
    if (v1 == 0) {
        if ((*(uint8_t *)(a1 + 220) & 4) == 0) {
            return 32;
        }
    } else if (*(int8_t *)(a1 + 220) >= 0) {
        return 39;
    }
    return 0;
}
