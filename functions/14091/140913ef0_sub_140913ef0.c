/* sub_140913ef0 @ 0x140913ef0
 * 309 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140913f40 sub_140324c10
 *   0x140913fad sub_140324c10
 *   0x140913ff1 sub_140324c10
 *   0x140914001 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140913ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140913ef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140913ef0_1) == 12, "");

struct s_140913ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140913ef0_0) == 32, "");

// 0x140913ef0 sub_140913ef0 (309 bytes)
// likely: the result (heuristic)
struct s_140913ef0_0 *sub_140913ef0(struct s_140913ef0_0 *a1, struct s_140913ef0_1 *a2)
{
    uint32_t v1, v9;
    void *v2;
    int32_t v3, v4, v6, v7, v8;
    uint64_t v5, v11, v12, v13;
    bool v10;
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
            v2 = (void *)sub_140324c10(0, (uint32_t)(v3 << 4), 8) /* likely */;
            local_18 = (uint64_t)v2;
            v4 = a2->f0x8_32;
            if (v4 < 1) {
                v1 = v4;
            } else {
                v5 = 0;
                v6 = 0;
                do {
                    *(uint128_u *)(v2 + v5) = *(uint128_u *)(v5 + a2->f0x0_64);
                    v7 = v6 + 1;
                    v8 = a2->f0x8_32;
                    v5 = v5 + 16;
                    v6 = v7;
                } while (v6 < v8);
                v1 = v8;
            }
            *(uint32_u *)local_10 = v1;
        }
    }
    if ((void *)&a1->f0x10_64 != &local_18) {
        a1->f0x18_32 = 0;
        v9 = a1->f0x1c_32;
        v10 = (int32_t)v1 < 1;
        if (v10) {
            if (v9 != 0) {
                a1->f0x1c_32 = 0;
                v11 = a1->f0x10_64;
                if (v11 != 0) {
                    a1->f0x10_64 = sub_140324c10(v11, 0, 8) /* likely */;
                }
            }
        } else {
            if (v9 != v1) {
                a1->f0x1c_32 = v1;
                a1->f0x10_64 = sub_140324c10(a1->f0x10_64, v1 << 4, 8) /* likely */;
            }
            if (!v10) {
                v12 = 0;
                v13 = v1;
                do {
                    *(uint128_u *)(v12 + a1->f0x10_64) = *(uint128_u *)(v2 + v12);
                    v12 = v12 + 16;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            a1->f0x18_32 = v1;
        }
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return a1;
}
