/* sub_1418ed3d0 @ 0x1418ed3d0
 * 77 bytes, 7 blocks, 23 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1418ed3d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ed3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1418ed3d0_32 * */
    uint8_t _pad_0x38[120];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed3d0_0) == 184, "");

struct s_1418ed3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed3d0_32) == 16, "");

// 0x1418ed3d0 sub_1418ed3d0 (77 bytes)
// likely: the result (heuristic)
int8_t sub_1418ed3d0(struct s_1418ed3d0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v4, v5;

    v1 = (void *)a1->f0xb0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x30_64 + 8);
    v3 = a1->f0xc_32 + a1->f0x8_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            if (v4 != *(uint32_u *)*(uint64_u *)(v2 + (uint64_t)*(uint32_u *)(v1 + ((uint64_t)v4 << 2)) * 56 + 40)) {
                return 0;
            }
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < v3);
    }
    return 1;
}
