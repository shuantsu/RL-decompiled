/* sub_1400b4cb0 @ 0x1400b4cb0
 * 306 bytes, 32 blocks, 88 instructions; found by CallTarget (High confidence); state ok
 * structure: 19 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1400b4cb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b4cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b4cb0_0) == 44, "");

struct s_1400b4cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b4cb0_1) == 44, "");

// 0x1400b4cb0 sub_1400b4cb0 (306 bytes)
// likely: the result (heuristic)
int32_t sub_1400b4cb0(struct s_1400b4cb0_0 *a1, struct s_1400b4cb0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v10, *v12;
    uint64_t v3, v5, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17;

    v1 = a2->f0x28_32;
    if (a1->f0x28_32 != 1) {
        if (v1 == 1) {
            return 1;
        }
        v2 = (void *)a1->f0x20_64;
        v3 = a1->f0x18_64;
        for (;;) {
            if (v3 == 0) break;
            if (*(uint64_u *)(v2 + (v3 << 3) - 8) == 0) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
        v4 = (void *)a2->f0x20_64;
        v5 = a2->f0x18_64;
        while (v5 != 0) {
            if (*(uint64_u *)(v4 + (v5 << 3) - 8) != 0) break;
            v5 = v5 - 1;
        }
        if ((uint32_t)v3 != (uint32_t)v5) {
            return (uint32_t)((uint64_t)((uint32_t)v3 > (uint32_t)v5) << 1) - 1;
        }
        v6 = (uint32_t)v3;
        while (v6 != 0) {
            v7 = v6 << 3;
            v8 = *(uint64_u *)(v4 + v7 - 8);
            v9 = *(uint64_u *)(v2 + v7 - 8);
            if (v9 > v8) {
                return 1;
            }
            if (v9 < v8) {
                return 0xffffffff;
            }
            v6 = v6 - 1;
        }
        return 0;
    }
    if (v1 != 1) {
        return 0xffffffff;
    }
    v10 = (void *)a1->f0x20_64;
    v11 = a1->f0x18_64;
    for (;;) {
        if (v11 == 0) break;
        if (*(uint64_u *)(v10 + (v11 << 3) - 8) == 0) {
            v11 = v11 - 1;
        } else {
            break;
        }
    }
    v12 = (void *)a2->f0x20_64;
    v13 = a2->f0x18_64;
    while (v13 != 0) {
        if (*(uint64_u *)(v12 + (v13 << 3) - 8) != 0) break;
        v13 = v13 - 1;
    }
    if ((uint32_t)v11 != (uint32_t)v13) {
        return (uint32_t)((uint64_t)((uint32_t)v11 <= (uint32_t)v13) << 1) - 1;
    }
    v14 = (uint32_t)v11;
    while (v14 != 0) {
        v15 = v14 << 3;
        v16 = *(uint64_u *)(v12 + v15 - 8);
        v17 = *(uint64_u *)(v10 + v15 - 8);
        if (v17 > v16) {
            return 0xffffffff;
        }
        if (v17 < v16) {
            return 1;
        }
        v14 = v14 - 1;
    }
    return 0;
}
