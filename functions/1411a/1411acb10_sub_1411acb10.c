/* sub_1411acb10 @ 0x1411acb10
 * 166 bytes, 12 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f59a20 g_141f59a20 stored
 *   0x141f59a58 g_141f59a58 stored
 *   0x141f59a5a g_141f59a5a stored
 * interface:
 *   signature: i64@rax sub_1411acb10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411acb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2132];
    uint64_t f0x890_64; /* struct s_1411acb10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411acb10_0) == 2200, "");

struct s_1411acb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[376];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411acb10_32) == 440, "");

// 0x1411acb10 sub_1411acb10 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_1411acb10(struct s_1411acb10_0 *a1, uint32_t a2, void *a3)
{
    struct s_1411acb10_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1411acb10_32 *)a1->f0x890_64;
    v2 = v1->f0x1c_32 & 0x30000;
    if (v2 == 0x10000) {
        *(ptr_u *)a3 = (void *)&g_141f59a58;
        return 1;
    }
    if (v2 == 0x20000) {
        *(ptr_u *)a3 = (void *)&g_141f59a5a;
        return 1;
    }
    if (v2 == 0x30000) {
        *(ptr_u *)a3 = (void *)&g_141f59a58;
        return 2;
    }
    if (a1->f0x38_32 == a2) {
        v3 = v1->f0x1a8_64;
        if (v3 != 0) {
            *(uint64_u *)a3 = v3;
            return *(uint64_u *)(a1->f0x890_64 + 432);
        }
    }
    v4 = v1->f0x198_64;
    if (v4 == 0) {
        *(ptr_u *)a3 = (void *)&g_141f59a20;
        return 28;
    }
    *(uint64_u *)a3 = v4;
    return *(uint64_u *)(a1->f0x890_64 + 416);
}
