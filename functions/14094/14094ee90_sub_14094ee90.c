/* sub_14094ee90 @ 0x14094ee90
 * 38 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14094ee90()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094ee90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_14094ee90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ee90_32) == 408, "");

struct s_14094ee90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094ee90_33) == 216, "");

// 0x14094ee90 sub_14094ee90 (38 bytes)
// likely: the result (heuristic)
int32_t sub_14094ee90(void)
{
    struct s_14094ee90_33 *v1;

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 400);
    if (v1 == NULL || v1->f0xd0_64 != 0) {
        return 0;
    }
    return 1;
}
