/* sub_1408743e0 @ 0x1408743e0
 * 76 bytes, 7 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_1408743e0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408743e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408743e0_32) == 1900, "");

struct s_1408743e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408743e0_33) == 128, "");

struct s_1408743e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408743e0_34) == 128, "");

// 0x1408743e0 sub_1408743e0 (76 bytes)
// likely: the result (heuristic)
void *sub_1408743e0(void)
{
    struct s_1408743e0_32 *v1;
    void *v2, *v3;
    int32_t v4, v6;
    struct s_1408743e0_33 *v5;

    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x768_32 < 1) {
        return NULL;
    }
    v2 = (void *)v1->f0x760_64;
    v3 = v2;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_14087440f;
        if (v5->f0x78_64 != 0) {
            return *(ptr_u *)(*(uint64_u *)(v2 + ((int64_t)v4 << 3)) + 120);
        }
    continue_14087440f:
        v6 = v4 + 1;
        v3 = v3 + 8;
        v4 = v6;
    } while (v4 < (int32_t)v1->f0x768_32);
    return NULL;
}
