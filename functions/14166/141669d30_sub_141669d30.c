/* sub_141669d30 @ 0x141669d30
 * 266 bytes, 20 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141669e0d sub_141621630
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141669d30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141669d30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141669d30_32 * */
    uint64_t f0x10_64; /* struct s_141669d30_16 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141669d30_16 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669d30_0) == 44, "");

struct s_141669d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669d30_32) == 172, "");

struct s_141669d30_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669d30_16) == 8, "");

// 0x141669d30 sub_141669d30 (266 bytes)
// likely: the result (heuristic)
struct s_141669d30_16 *sub_141669d30(struct s_141669d30_0 *a1)
{
    struct s_141669d30_32 *v1;
    uint32_t v2;
    void *v3, *v10;
    uint64_t v4, v6, v7, v8, v11, v13;
    struct s_141669d30_16 *v5, *v9, *v12;

    v1 = (struct s_141669d30_32 *)a1->f0x8_64;
    v2 = v1->f0xa8_32;
    if (v2 != a1->f0x0_32) {
        a1->f0x0_32 = v2;
        v3 = (void *)a1->f0x18_64;
        if (v3 == NULL) {
            v4 = *(uint64_u *)((void *)v1 + (int64_t)(int32_t)a1->f0x28_32 * 24);
        } else {
            v4 = *(uint64_u *)v3;
        }
        a1->f0x10_64 = v4;
    }
    v5 = (struct s_141669d30_16 *)a1->f0x10_64;
    if (v5 != NULL) {
        v6 = (uint64_t)v1 + (int64_t)(int32_t)a1->f0x28_32 * 24 + 8;
        if ((uint64_t)v5 == *(uint64_u *)v6) {
            v7 = v5->f0x0_64;
            if (v7 == 0) {
                v7 = a1->f0x18_64;
            }
            *(uint64_u *)v6 = v7;
        }
        v8 = a1->f0x8_64 + (int64_t)(int32_t)a1->f0x28_32 * 24;
        v9 = (struct s_141669d30_16 *)a1->f0x10_64;
        if ((uint64_t)v9 != *(uint64_u *)v8) {
            v10 = (void *)a1->f0x18_64;
            if (v10 != NULL) {
                *(uint64_u *)v10 = v9->f0x0_64;
            }
        } else {
            *(uint64_u *)v8 = v9->f0x0_64;
        }
        a1->f0x10_64 = *(uint64_u *)a1->f0x10_64;
    }
    v11 = a1->f0x8_64 + (int64_t)(int32_t)a1->f0x28_32 * 24;
    if (*(uint64_u *)v11 == 0) {
        *(uint64_u *)(v11 + 8) = 0;
        *(uint64_u *)(a1->f0x8_64 + (int64_t)(int32_t)a1->f0x28_32 * 24 + 16) = 0;
    }
    v12 = (struct s_141669d30_16 *)a1->f0x20_64;
    if (v12 != NULL) {
        v12->f0x0_64 = 0;
        sub_141621630(a1->f0x8_64, a1->f0x20_64);
        v13 = a1->f0x8_64 + 168;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        a1->f0x0_32 = *(uint32_u *)(a1->f0x8_64 + 168);
    }
    a1->f0x20_64 = (uint64_t)v5;
    return v5;
}
