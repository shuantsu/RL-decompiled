/* sub_1412a1dd0 @ 0x1412a1dd0
 * 135 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fb9af0 g_141fb9af0 addr
 *   0x141fb9af8 g_141fb9af8 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1412a1dd0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a1dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1dd0_32) == 16, "");

// 0x1412a1dd0 sub_1412a1dd0 (135 bytes)
// likely: the result (heuristic)
int32_t sub_1412a1dd0(void *a1, uint32_t a2)
{
    struct s_1412a1dd0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4, *v5;
    uint8_t v6, v7;

    v1 = (struct s_1412a1dd0_32 *)&g_141fb9af0;
    v2 = 0;
    do {
        v3 = v1->f0xc_32;
        if (v3 != -1 && a2 != v3) goto continue_1412a1e27;
        v4 = (void *)v1->f0x0_64;
        v5 = v4;
        do {
            v6 = *(uint8_t *)v5;
            v7 = *(uint8_t *)(v5 + ((uint64_t)a1 - (uint64_t)v4));
            if (v6 != v7) break;
            v5 = v5 + 1;
        } while (v7 != 0);
        if (v6 == v7) {
            return *(uint32_u *)(g_141fb9af8 + (v2 << 4));
        }
    continue_1412a1e27:
        v2 = v2 + 1;
        v1 = (void *)v1 + 16;
    } while (v2 < 4);
    return 0xffffffff;
}
