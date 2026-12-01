/* sub_1411ade90 @ 0x1411ade90
 * 158 bytes, 9 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f59a1c g_141f59a1c addr|stored
 *   0x141f59a1e g_141f59a1e addr|stored
 * interface:
 *   signature: i64@rax sub_1411ade90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ade90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411ade90_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411ade90_16 * */
    uint8_t _pad_0x9a8[272];
    uint64_t f0xab8_64;
    uint64_t f0xac0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ade90_0) == 2760, "");

struct s_1411ade90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ade90_32) == 32, "");

struct s_1411ade90_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ade90_16) == 656, "");

// 0x1411ade90 sub_1411ade90 (158 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ade90(struct s_1411ade90_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1411ade90_16 *v4;

    v1 = *(uint32_u *)(a1->f0x890_64 + 28) & 0x30000;
    if (v1 == 0x10000) {
        *(ptr_u *)a2 = (void *)&g_141f59a1c;
        *(uint64_u *)a3 = 1;
        return (uint64_t)&g_141f59a1c;
    }
    if (v1 == 0x20000) {
        *(ptr_u *)a2 = (void *)&g_141f59a1e;
        *(uint64_u *)a3 = 1;
        return (uint64_t)&g_141f59a1e;
    }
    if (v1 == 0x30000) {
        *(ptr_u *)a2 = (void *)&g_141f59a1c;
        *(uint64_u *)a3 = 2;
        return (uint64_t)&g_141f59a1c;
    }
    v2 = a1->f0xac0_64;
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = a1->f0xab8_64;
        *(uint64_u *)a3 = v3;
        return v3;
    }
    *(uint64_u *)a2 = *(uint64_u *)(a1->f0x9a0_64 + 640);
    v4 = (struct s_1411ade90_16 *)a1->f0x9a0_64;
    *(uint64_u *)a3 = v4->f0x288_64;
    return (uint64_t)v4;
}
