/* sub_141369910 @ 0x141369910
 * 97 bytes, 7 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141369910(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141369910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141369910_33 * */
    uint64_t f0x8_64; /* struct s_141369910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369910_0) == 16, "");

struct s_141369910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369910_32) == 24, "");

struct s_141369910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369910_33) == 128, "");

struct s_141369910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369910_34) == 48, "");

struct s_141369910_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369910_35) == 68, "");

// 0x141369910 sub_141369910 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141369910(struct s_141369910_0 *a1)
{
    struct s_141369910_32 *v1;
    struct s_141369910_33 *v2;
    uint32_t v3, v7, v8;
    void *v4;
    uint64_t v5;
    struct s_141369910_35 *v6;

    v1 = (struct s_141369910_32 *)a1->f0x8_64;
    v2 = (struct s_141369910_33 *)a1->f0x0_64;
    if (v1->f0x8_32 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3;
        if (*(uint64_u *)(*(uint64_u *)(v4 + v1->f0x10_64 * v5) + 40) == 0) goto continue_141369963;
        v6 = *(ptr_u *)(v4 + v1->f0x10_64 * v5);
        v7 = v6->f0x40_32;
        v6->f0x40_32 = v7 - 1;
        if (v7 == 1) {
            v2->f0x78_64 = v2->f0x78_64 - v6->f0x28_64;
        }
    continue_141369963:
        v1 = (struct s_141369910_32 *)a1->f0x8_64;
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v1->f0x8_32);
    return;
}
