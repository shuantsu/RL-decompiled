/* sub_141094ac0 @ 0x141094ac0
 * 180 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141093eb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141094ac0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410949d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141094ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094ac0_0) == 260, "");

struct s_141094ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094ac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094ac0_32) == 16, "");

struct s_141094ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094ac0_33) == 120, "");

struct s_141094ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094ac0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094ac0_34) == 16, "");

struct s_141094ac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094ac0_35) == 120, "");

struct s_141094ac0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094ac0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094ac0_36) == 16, "");

struct s_141094ac0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094ac0_37) == 120, "");

// 0x141094ac0 sub_141094ac0 (180 bytes)
// likely: the result (heuristic)
uint64_t sub_141094ac0(struct s_141094ac0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v6, v8;
    void *v7;

    v1 = a1->f0x100_32;
    if (v1 < 2) {
        if (v1 == 0) {
            v2 = 0;
            v3 = 0;
            return sub_141093eb0((void *)a1 + 264, a2 - v2 - v3 - 0);
        }
        v4 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v5 = ((v1 - 2) >> 1) + 1;
        v4 = 0;
        v2 = 0;
        v3 = 0;
        v6 = v5;
        do {
            v7 = (void *)a1 + (v4 << 3);
            v4 = v4 + 2;
            v2 = v2 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v7 + 8) + 112);
            v3 = v3 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v7 + 8) + 8) + 112);
            v6 = v6 - 1;
        } while (v6 != 0);
        if (v5 << 1 >= v1) {
            return sub_141093eb0((void *)a1 + 264, a2 - v2 - v3 - 0);
        }
    }
    v8 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + (v4 << 3)) + 8) + 112);
    return sub_141093eb0((void *)a1 + 264, a2 - v2 - v3 - v8);
}
