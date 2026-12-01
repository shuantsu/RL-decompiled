/* sub_1413d1b90 @ 0x1413d1b90
 * 79 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413d1b90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d1b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413d1b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413d1b90_32 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[36];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* struct s_1413d1b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1b90_0) == 160, "");

struct s_1413d1b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d1b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1b90_32) == 24, "");

struct s_1413d1b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17192];
    uint64_t f0x4328_64; /* struct s_1413d1b90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d1b90_33) == 17200, "");

// 0x1413d1b90 sub_1413d1b90 (79 bytes)
// likely: the result (heuristic)
uint64_t sub_1413d1b90(struct s_1413d1b90_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    struct s_1413d1b90_0 *v3;
    uint64_t v4;

    v1 = a1->f0x6a_16;
    v2 = (uint8_t)v1 >> 4;
    if ((v2 & 1) != 0) {
        return v2;
    }
    if ((v1 & 0x1000) != 0 || (int32_t)a1->f0x2c_32 < -1) {
        v3 = (struct s_1413d1b90_0 *)4096;
    } else {
        v4 = *(uint64_u *)(a1->f0x20_64 + 16) + 0x4328;
        v3 = *(ptr_u *)v4;
        if (v3 != NULL) {
            v3->f0x98_64 = (uint64_t)a1;
            v3 = *(ptr_u *)v4;
            a1->f0x90_64 = (uint64_t)v3;
        }
        *(ptr_u *)v4 = a1;
    }
    return (uint64_t)v3;
}
