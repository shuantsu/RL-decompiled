/* sub_1404f2b90 @ 0x1404f2b90
 * 230 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f2bd4 sub_140324c10
 *   0x1404f2c5e sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404f2b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f2b90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f2b90_0) == 16, "");

struct s_1404f2b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f2b90_1) == 12, "");

// 0x1404f2b90 sub_1404f2b90 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1404f2b90(struct s_1404f2b90_0 *a1, struct s_1404f2b90_1 *a2)
{
    int32_t v1, v3, v5, v7, v10;
    uint32_t v2, v4;
    uint64_t v6, v8, v9, v11;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = a2->f0x8_32;
    a1->f0x8_32 = 0;
    v2 = a1->f0xc_32;
    if (v1 >= 1) {
        if (v2 != (uint32_t)v1) {
            a1->f0xc_32 = v1;
            a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v1 * 68), 8) /* likely */;
        }
        v3 = a2->f0x8_32;
        if (v3 < 1) {
            v4 = v3;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                v7 = v5 + 1;
                v8 = a1->f0x0_64 + v6;
                v9 = v6 + a2->f0x0_64;
                *(uint128_u *)v8 = *(uint128_u *)v9;
                *(uint128_u *)(v8 + 16) = *(uint128_u *)(v9 + 16);
                *(uint128_u *)(v8 + 32) = *(uint128_u *)(v9 + 32);
                *(uint128_u *)(v8 + 48) = *(uint128_u *)(v9 + 48);
                *(uint32_u *)(v8 + 64) = *(uint32_u *)(v9 + 64);
                v10 = a2->f0x8_32;
                v5 = v7;
                v6 = v6 + 68;
            } while (v5 < v10);
            v4 = v10;
        }
        a1->f0x8_32 = v4;
        return;
    }
    if (v2 != 0) {
        a1->f0xc_32 = 0;
        v11 = a1->f0x0_64;
        if (v11 != 0) {
            a1->f0x0_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    return;
}
