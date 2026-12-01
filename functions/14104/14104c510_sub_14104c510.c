/* sub_14104c510 @ 0x14104c510
 * 197 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_14104c510(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104c510_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c510_1) == 16, "");

struct s_14104c510_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c510_0) == 32, "");

// 0x14104c510 sub_14104c510 (197 bytes)
// likely: the result (heuristic)
struct s_14104c510_0 *sub_14104c510(struct s_14104c510_0 *a1, struct s_14104c510_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    uint64_t v8;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    a1->f0x0_64 = 0;
    v4 = *(uint32_u *)v1;
    a1->f0x8_32 = v2;
    a1->f0xc_32 = v3;
    a1->f0x10_32 = 0;
    a1->f0x14_32 = v4;
    a1->f0x18_64 = (uint64_t)v1;
    if (v4 != 0) {
        v5 = v4;
        v6 = 0;
    } else {
        a1->f0x10_32 = 1;
        v7 = (v3 * v2 + 31) >> 5;
        v8 = 2;
        v6 = 1;
        for (;;) {
            if ((uint32_t)(v8 - 1) >= v7) {
                v9 = 0;
                v10 = v2;
                v11 = v3;
                goto L_b6;
            }
            v12 = *(uint32_u *)(v1 + ((uint64_t)v6 << 2));
            a1->f0x14_32 = v12;
            if (v12 != 0) {
                v5 = v12;
                a2 = (struct s_14104c510_1 *)(uint64_t)v7;
                break;
            }
            a1->f0x10_32 = v8;
            v6 = v8;
            v8 = (uint32_t)v8 + 1;
        }
    }
    v13 = v5 == 0 ? (uint64_t)a2 : (uint64_t)ctz32(v5);
    v14 = v13 + (v6 << 5);
    v11 = v14 % v3;
    v10 = v14 / v3;
    v9 = ~((uint32_t)1 << ((uint8_t)v13 & 0x1f)) & v5;
L_b6:
    a1->f0x14_32 = v9;
    a1->f0x0_32 = v10;
    a1->f0x4_32 = v11;
    return a1;
}
