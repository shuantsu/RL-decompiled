/* sub_141379270 @ 0x141379270
 * 105 bytes, 6 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141379270(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141379270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_141379270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379270_0) == 200, "");

struct s_141379270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141379270_33 * */
    uint64_t f0x18_64; /* struct s_141379270_34 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_141379270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379270_32) == 56, "");

struct s_141379270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379270_33) == 32, "");

struct s_141379270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379270_34) == 24, "");

struct s_141379270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141379270_35) == 24, "");

// 0x141379270 sub_141379270 (105 bytes)
// likely: that there is no result (heuristic)
void sub_141379270(struct s_141379270_0 *a1)
{
    struct s_141379270_32 *v1;
    struct s_141379270_35 *v2;

    for (;;) {
        if (a1->f0xc0_64 == ((uint64_t)a1 == 0xffffffffffffff48 ? 0 : (uint64_t)a1 + 168)) break;
        v1 = (struct s_141379270_32 *)a1->f0xc0_64;
        *(uint64_u *)(v1->f0x10_64 + 24) = v1->f0x18_64;
        *(uint64_u *)(v1->f0x18_64 + 16) = v1->f0x10_64;
        v1->f0x10_64 = 0xffffffffffffffff;
        v1->f0x18_64 = 0xffffffffffffffff;
        v2 = (struct s_141379270_35 *)v1->f0x30_64;
        v1->f0x28_32 = 2;
        if (v2 != NULL) {
            v2->f0x10_64 = v2->f0x10_64 & 0xfffffffffffffffe;
        }
        v1->f0x30_64 = 0;
    }
    return;
}
