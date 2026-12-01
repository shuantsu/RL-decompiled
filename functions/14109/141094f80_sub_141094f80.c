/* sub_141094f80 @ 0x141094f80
 * 212 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141095023 sub_141094190
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141094f80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410949d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141094f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f80_0) == 272, "");

struct s_141094f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094f80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f80_32) == 16, "");

struct s_141094f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f80_33) == 120, "");

struct s_141094f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094f80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f80_34) == 16, "");

struct s_141094f80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f80_35) == 120, "");

struct s_141094f80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094f80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f80_36) == 16, "");

struct s_141094f80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f80_37) == 120, "");

// 0x141094f80 sub_141094f80 (212 bytes)
// likely: the result (heuristic)
uint64_t sub_141094f80(struct s_141094f80_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6;
    void *v7;

    if (a1->f0x108_64 == 0) {
        return 0x7fffffffffffffff;
    }
    v1 = a1->f0x100_32;
    if (v1 < 2) {
        if (v1 == 0) {
            v2 = 0;
            v3 = 0;
            return sub_141094190((void *)a1 + 264) + v2 + v3 + 0;
        }
        v4 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v5 = ((v1 - 2) >> 1) + 1;
        v4 = 0;
        v3 = 0;
        v2 = 0;
        v6 = v5;
        do {
            v7 = (void *)a1 + (v4 << 3);
            v4 = v4 + 2;
            v3 = v3 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v7 + 8) + 112);
            v2 = v2 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v7 + 8) + 8) + 112);
            v6 = v6 - 1;
        } while (v6 != 0);
        if (v5 << 1 >= v1) {
            return sub_141094190((void *)a1 + 264) + v2 + v3 + 0;
        }
    }
    return sub_141094190((void *)a1 + 264) + v2 + v3 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + (v4 << 3)) + 8) + 112);
}
