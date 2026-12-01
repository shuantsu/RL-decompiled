/* sub_140ef3cd0 @ 0x140ef3cd0
 * 192 bytes, 16 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_140ef3cd0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef3cd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3cd0_3) == 12, "");

struct s_140ef3cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3cd0_1) == 12, "");

struct s_140ef3cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3cd0_32) == 132, "");

struct s_140ef3cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3cd0_33) == 88, "");

struct s_140ef3cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3cd0_34) == 88, "");

// 0x140ef3cd0 sub_140ef3cd0 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_140ef3cd0(uint64_t a1, struct s_140ef3cd0_1 *a2, uint32_t a3, struct s_140ef3cd0_3 *a4)
{
    int32_t v1;
    struct s_140ef3cd0_32 *v2;
    void *v3, *v4, *v5, *v8;
    uint64_t v6, v7;

    v1 = 0;
    for (;;) {
    continue_b1:
        if (v1 < 0 || v1 >= (int32_t)a2->f0x8_32) {
            return 0;
        }
        v2 = *(ptr_u *)(a2->f0x0_64 + ((int64_t)v1 << 3));
        if (v2->f0x60_32 != a3) {
            v1 = v1 + 1;
        } else {
            v3 = (void *)v2->f0x78_64;
            v4 = v3 + ((int64_t)(int32_t)v2->f0x80_32 << 3);
            if (v3 == v4) {
                return (uint64_t)v2;
            }
            v5 = (void *)a4->f0x0_64;
            v6 = (uint64_t)v5 + ((int64_t)(int32_t)a4->f0x8_32 << 3);
            v7 = *(uint64_u *)(*(uint64_u *)v3 + 80);
            if ((uint64_t)v5 >= v6) {
                v1 = v1 + 1;
                continue;
            }
            v8 = v5;
            for (;;) {
                if (*(uint64_u *)v8 == v7) {
                    if ((uint32_t)(((uint64_t)v8 - (uint64_t)v5) >> 3) == -1) break;
                    v3 = v3 + 8;
                    if (v3 == v4) {
                        return (uint64_t)v2;
                    }
                    v8 = v5;
                    v7 = *(uint64_u *)(*(uint64_u *)v3 + 80);
                } else {
                    v8 = v8 + 8;
                    if ((uint64_t)v8 >= v6) {
                        v1 = v1 + 1;
                        goto continue_b1;
                    }
                }
            }
            v1 = v1 + 1;
        }
    }
}
