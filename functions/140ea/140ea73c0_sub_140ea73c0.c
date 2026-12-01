/* sub_140ea73c0 @ 0x140ea73c0
 * 239 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea7407 sub_140324c10
 *   0x140ea7494 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea73c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea73c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea73c0_1) == 12, "");

struct s_140ea73c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea73c0_0) == 16, "");

// 0x140ea73c0 sub_140ea73c0 (239 bytes)
// likely: the result (heuristic)
struct s_140ea73c0_0 *sub_140ea73c0(struct s_140ea73c0_0 *a1, struct s_140ea73c0_1 *a2)
{
    int32_t v1, v3, v6, v7, v10;
    uint32_t v2, v4;
    uint64_t v5, v8, v9, v11;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    a1->f0x8_32 = 0;
    v2 = a1->f0xc_32;
    if (v1 >= 1) {
        if (v2 != (uint32_t)v1) {
            a1->f0xc_32 = v1;
            a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v1 * 72), 8) /* likely */;
        }
        v3 = a2->f0x8_32;
        if (v3 < 1) {
            v4 = v3;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                v5 = v5 + 72;
                v7 = v6 + 1;
                v8 = v5 + a2->f0x0_64;
                v9 = v5 + a1->f0x0_64;
                *(uint128_u *)(v9 - 72) = *(uint128_u *)(v8 - 72);
                *(uint128_u *)(v9 - 56) = *(uint128_u *)(v8 - 56);
                *(uint128_u *)(v9 - 40) = *(uint128_u *)(v8 - 40);
                *(uint128_u *)(v9 - 24) = *(uint128_u *)(v8 - 24);
                *(uint64_u *)(v9 - 8) = *(uint64_u *)(v8 - 8);
                v10 = a2->f0x8_32;
                v6 = v7;
            } while (v6 < v10);
            v4 = v10;
        }
        a1->f0x8_32 = v4;
        return a1;
    }
    if (v2 != 0) {
        a1->f0xc_32 = 0;
        v11 = a1->f0x0_64;
        if (v11 != 0) {
            a1->f0x0_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    return a1;
}
