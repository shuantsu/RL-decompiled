/* sub_141094a20 @ 0x141094a20
 * 160 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141094a20(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141094a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094a20_0) == 260, "");

struct s_141094a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094a20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094a20_32) == 16, "");

struct s_141094a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094a20_33) == 120, "");

struct s_141094a20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094a20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094a20_34) == 16, "");

struct s_141094a20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094a20_35) == 120, "");

struct s_141094a20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141094a20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094a20_36) == 16, "");

struct s_141094a20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094a20_37) == 120, "");

// 0x141094a20 sub_141094a20 (160 bytes)
// likely: the result (heuristic)
uint64_t sub_141094a20(struct s_141094a20_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8;
    void *v9;

    v1 = a1->f0x100_32;
    v2 = a2;
    if (a2 >= v1) {
        return 0;
    }
    v3 = v1 - a2;
    if (v3 < 2) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = ((v3 - 2) >> 1) + 1;
        v7 = v2;
        v5 = 0;
        v4 = 0;
        v8 = v6;
        do {
            v9 = (void *)a1 + (v7 << 3);
            v7 = v7 + 2;
            v5 = v5 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v9 + 8) + 112);
            v4 = v4 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v9 + 8) + 8) + 112);
            v8 = v8 - 1;
        } while (v8 != 0);
        if ((uint32_t)(v2 + (v6 << 1)) >= v1) {
            return v4 + v5 + 0;
        }
        v2 = v7;
    }
    return v4 + v5 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + (v2 << 3)) + 8) + 112);
}
