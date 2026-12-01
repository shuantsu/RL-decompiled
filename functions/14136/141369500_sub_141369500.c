/* sub_141369500 @ 0x141369500
 * 201 bytes, 14 blocks, 54 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141369500(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141369500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369500_32) == 16, "");

struct s_141369500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369500_33) == 52, "");

struct s_141369500_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141369500_34) == 24, "");

// 0x141369500 sub_141369500 (201 bytes)
// likely: that there is no result (heuristic)
void sub_141369500(void *a1, void *a2)
{
    struct s_141369500_32 *v1, *v10, *v11;
    struct s_141369500_33 *v2;
    uint64_t v3, v5, v6, v7, v12;
    struct s_141369500_34 *v4;
    void *v8, *v9;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x30_32 & v1->f0x8_64;
    v4 = (void *)v1 + ((v3 + ((v3 + 1) << 1)) << 3);
    if (v4->f0x0_64 == -2 || v4->f0x8_64 != v3) {
        return;
    }
    v5 = v3;
    v6 = 0xffffffffffffffff;
    for (;;) {
        if (v4->f0x8_64 == v3) {
            if (v4->f0x10_64 == (uint64_t)v2) {
                if (v3 != v5) {
                    *(uint64_u *)((void *)v1 + v6 * 24 + 16) = v4->f0x0_64;
                } else {
                    v7 = v4->f0x0_64;
                    if (v7 != -1) {
                        v4->f0x0_64 = 0xfffffffffffffffe;
                        v8 = (void *)v1 + v7 * 24;
                        v9 = v8 + 16;
                        v4->f0x0_64 = *(uint64_u *)v9;
                        v4->f0x8_64 = *(uint64_u *)(v8 + 24);
                        v4->f0x10_64 = *(uint64_u *)(v8 + 32);
                        *(uint64_u *)v9 = 0xfffffffffffffffe;
                        v10 = *(ptr_u *)a1;
                        v10->f0x0_64 = v10->f0x0_64 - 1;
                        return;
                    }
                }
                v4->f0x0_64 = 0xfffffffffffffffe;
                v11 = *(ptr_u *)a1;
                v11->f0x0_64 = v11->f0x0_64 - 1;
                break;
            }
        }
        v12 = v4->f0x0_64;
        if (v12 == -1) break;
        v4 = (void *)v1 + ((v12 + ((v12 + 1) << 1)) << 3);
        v6 = v5;
        v5 = v12;
    }
    return;
}
