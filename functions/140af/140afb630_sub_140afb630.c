/* sub_140afb630 @ 0x140afb630
 * 131 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140afb630(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afb630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb630_0) == 180, "");

struct s_140afb630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb630_32) == 32, "");

struct s_140afb630_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb630_33) == 32, "");

struct s_140afb630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb630_34) == 32, "");

// 0x140afb630 sub_140afb630 (131 bytes)
// likely: the result (heuristic)
int32_t sub_140afb630(struct s_140afb630_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v8;
    int64_t v5;
    uint32_t v6, v7, v9, v10;

    v1 = a1->f0xb0_32;
    if (v1 < 2) {
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
            return (uint32_t)(v2 + v3) + 0;
        }
        v4 = (void *)a1->f0xa8_64;
        v5 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0xa8_64;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v4 + (v5 << 3);
            v9 = v6 + *(uint32_u *)(*(uint64_u *)v8 + 28);
            v5 = v5 + 2;
            v10 = v7 + *(uint32_u *)(*(uint64_u *)(v8 + 8) + 28);
            v6 = v9;
            v7 = v10;
        } while (v5 < (int64_t)v1 - 1);
        if (v5 >= v1) {
            return v10 + v9;
        }
        v2 = v10;
        v3 = v9;
    }
    return (uint32_t)(v2 + v3) + *(uint32_u *)(*(uint64_u *)(v4 + (v5 << 3)) + 28);
}
