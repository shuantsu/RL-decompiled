/* sub_141379200 @ 0x141379200
 * 106 bytes, 6 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141379200(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141379200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_141379200_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379200_0) == 200, "");

struct s_141379200_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379200_1) == 24, "");

struct s_141379200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141379200_33 * */
    uint64_t f0x18_64; /* struct s_141379200_32 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379200_32) == 56, "");

struct s_141379200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379200_33) == 32, "");

// 0x141379200 sub_141379200 (106 bytes)
// likely: that there is no result (heuristic)
void sub_141379200(struct s_141379200_0 *a1, struct s_141379200_1 *a2)
{
    struct s_141379200_32 *v1;

    v1 = (struct s_141379200_32 *)a1->f0xc0_64;
    for (; (uint64_t)v1 != ((uint64_t)a1 == 0xffffffffffffff48 ? 0 : (uint64_t)a1 + 168); v1 = v1->f0x18_64) {
        if (v1->f0x30_64 == (uint64_t)a2) {
            *(uint64_u *)(v1->f0x10_64 + 24) = v1->f0x18_64;
            *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
            v1->f0x10_64 = 0xffffffffffffffff;
            v1->f0x18_64 = 0xffffffffffffffff;
            v1->f0x28_32 = 2;
            v1->f0x30_64 = 0;
            a2->f0x10_64 = a2->f0x10_64 & 0xfffffffffffffffe;
            break;
        }
    }
    return;
}
