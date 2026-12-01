/* sub_1411b7de0 @ 0x1411b7de0
 * 107 bytes, 13 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411b7de0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b7de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b7de0_32 * */
    uint8_t _pad_0x10[720];
    uint64_t f0x2e0_64; /* struct s_1411b7de0_34 * */
    uint8_t _pad_0x2e8[1656];
    uint32_t f0x960_32;
    uint8_t _pad_0x964[572];
    uint32_t f0xba0_32;
    uint8_t _pad_0xba4[20];
    uint32_t f0xbb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7de0_0) == 3004, "");

struct s_1411b7de0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b7de0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7de0_32) == 200, "");

struct s_1411b7de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7de0_33) == 97, "");

struct s_1411b7de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b7de0_34) == 36, "");

// 0x1411b7de0 sub_1411b7de0 (107 bytes)
// likely: the result (heuristic)
int32_t sub_1411b7de0(struct s_1411b7de0_0 *a1)
{
    uint8_t v1, v4;
    struct s_1411b7de0_32 *v2;
    int32_t v3;

    v1 = a1->f0x960_32;
    if ((v1 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1411b7de0_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
        v3 = v2->f0x0_32;
        if (v3 >= 772 && v3 != 65536 && (v1 & 8) != 0 && a1->f0xba0_32 != 3) {
            return 0;
        }
    }
    if ((int32_t)a1->f0xbb8_32 >= 1 && (v1 & 4) != 0) {
        return 0;
    }
    v4 = *(uint32_u *)(a1->f0x2e0_64 + 32);
    if (((v4 & 4) == 0 || (v1 & 2) != 0) && (v4 & 0x50) == 0) {
        return 1;
    }
    return 0;
}
