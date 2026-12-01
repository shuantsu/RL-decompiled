/* sub_141378e80 @ 0x141378e80
 * 226 bytes, 3 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141378e80(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141378e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378e80_32) == 16, "");

struct s_141378e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378e80_33) == 16, "");

struct s_141378e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378e80_34) == 16, "");

struct s_141378e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378e80_35) == 16, "");

struct s_141378e80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378e80_36) == 16, "");

struct s_141378e80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378e80_37) == 16, "");

// 0x141378e80 sub_141378e80 (226 bytes)
// likely: that there is no result (heuristic)
void sub_141378e80(void *a1)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v2;

    v1 = a1 + 120;
    v2 = 12;
    do {
        v3 = v1 - 64;
        v4 = v1 - 56;
        *(uint64_u *)(*(uint64_u *)v3 + 8) = *(uint64_u *)v4;
        *(uint64_u *)*(uint64_u *)v4 = *(uint64_u *)v3;
        v5 = v1 - 8;
        *(uint64_u *)(*(uint64_u *)v5 + 8) = *(uint64_u *)v1;
        *(uint64_u *)*(uint64_u *)v1 = *(uint64_u *)v5;
        v6 = v1 + 48;
        v7 = v1 + 56;
        *(uint64_u *)(*(uint64_u *)v6 + 8) = *(uint64_u *)v7;
        *(uint64_u *)*(uint64_u *)v7 = *(uint64_u *)v6;
        v8 = v1 + 104;
        v9 = v1 + 112;
        *(uint64_u *)(*(uint64_u *)v8 + 8) = *(uint64_u *)v9;
        *(uint64_u *)*(uint64_u *)v9 = *(uint64_u *)v8;
        v10 = v1 + 160;
        v11 = v1 + 168;
        *(uint64_u *)(*(uint64_u *)v10 + 8) = *(uint64_u *)v11;
        *(uint64_u *)*(uint64_u *)v11 = *(uint64_u *)v10;
        v12 = v1 + 216;
        v13 = v1 + 224;
        *(uint64_u *)(*(uint64_u *)v12 + 8) = *(uint64_u *)v13;
        *(uint64_u *)*(uint64_u *)v13 = *(uint64_u *)v12;
        v1 = v1 + 336;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
