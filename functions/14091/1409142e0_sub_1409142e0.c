/* sub_1409142e0 @ 0x1409142e0
 * 363 bytes, 21 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140914333 sub_140324c10
 *   0x1409143b8 sub_140324c10
 *   0x140914417 sub_140324c10
 *   0x140914427 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409142e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409142e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409142e0_1) == 12, "");

struct s_1409142e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409142e0_0) == 32, "");

// 0x1409142e0 sub_1409142e0 (363 bytes)
// likely: the result (heuristic)
struct s_1409142e0_0 *sub_1409142e0(struct s_1409142e0_0 *a1, struct s_1409142e0_1 *a2)
{
    uint64_t v1, v5, v7, v8, v13, v14, v15, v16, v17;
    void *v2;
    int32_t v3, v4, v6, v9, v10;
    uint32_t v11;
    bool v12;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((void *)&local_18 == a2) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = a2->f0x8_32;
        *(uint32_u *)local_10 = 0;
        if (v3 < 1) {
            v1 = 0;
            v2 = NULL;
        } else {
            *(uint32_u *)&local_10[4] = v3;
            v2 = (void *)sub_140324c10(0, (uint32_t)(v3 * 40), 8) /* likely */;
            local_18 = (uint64_t)v2;
            v4 = a2->f0x8_32;
            if (v4 < 1) {
                v1 = (uint32_t)v4;
            } else {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = v5 + a2->f0x0_64;
                    v8 = v5 + (uint64_t)v2;
                    *(uint128_u *)v8 = *(uint128_u *)v7;
                    *(uint128_u *)(v8 + 16) = *(uint128_u *)(v7 + 16);
                    *(uint64_u *)(v8 + 32) = *(uint64_u *)(v7 + 32);
                    v9 = v6 + 1;
                    v10 = a2->f0x8_32;
                    v5 = v5 + 40;
                    v6 = v9;
                } while (v6 < v10);
                v1 = (uint32_t)v10;
            }
            *(uint32_u *)local_10 = v1;
        }
    }
    if ((void *)&a1->f0x10_64 != &local_18) {
        a1->f0x18_32 = 0;
        v11 = a1->f0x1c_32;
        v12 = (int32_t)v1 < 1;
        if (v12) {
            if (v11 != 0) {
                a1->f0x1c_32 = 0;
                v13 = a1->f0x10_64;
                if (v13 != 0) {
                    a1->f0x10_64 = sub_140324c10(v13, 0, 8) /* likely */;
                }
            }
        } else {
            if (v11 != (uint32_t)v1) {
                a1->f0x1c_32 = v1;
                a1->f0x10_64 = sub_140324c10(a1->f0x10_64, (uint32_t)(v1 * 5) << 3, 8) /* likely */;
            }
            if (!v12) {
                v14 = 0;
                v15 = (uint32_t)v1;
                do {
                    v16 = v14 + (uint64_t)v2;
                    v17 = v14 + a1->f0x10_64;
                    *(uint128_u *)v17 = *(uint128_u *)v16;
                    *(uint128_u *)(v17 + 16) = *(uint128_u *)(v16 + 16);
                    *(uint64_u *)(v17 + 32) = *(uint64_u *)(v16 + 32);
                    v14 = v14 + 40;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            a1->f0x18_32 = v1;
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return a1;
}
