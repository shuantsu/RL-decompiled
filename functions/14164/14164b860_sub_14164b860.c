/* sub_14164b860 @ 0x14164b860
 * 238 bytes, 19 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164b903 sub_141577e30
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14164b860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_14164b860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b860_0) == 32, "");

struct s_14164b860_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b860_1) == 16, "");

struct s_14164b860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b860_32) == 36, "");

struct s_14164b860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b860_33) == 28, "");

struct s_14164b860_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164b860_34) == 16, "");

// 0x14164b860 sub_14164b860 (238 bytes)
// likely: the result (heuristic)
struct s_14164b860_1 *sub_14164b860(struct s_14164b860_0 *a1, struct s_14164b860_1 *a2)
{
    uint64_t v1, v7, v10, v11, v13;
    void *v2, *v3, *v4, *v9;
    uint32_t v5, v6;
    struct s_14164b860_32 *v8;
    struct s_14164b860_34 *v12;

    v1 = (a1->f0x8_64 << 5) + a1->f0x0_64;
    v2 = (void *)(v1 - 32);
    a2->f0x0_32 = *(uint32_u *)v2;
    v3 = (void *)(v1 - 24);
    a2->f0x8_64 = *(uint64_u *)v3;
    v4 = (void *)(v1 - 16);
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)v4;
    v5 = *(uint32_u *)v2;
    v6 = v5 & 0x1f;
    if (v6 >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            if (v6 == 10) {
                v7 = *(uint64_u *)v4 + 24;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
            } else if (v6 >= 11) {
                if (v6 < 16) {
                    v8 = *(ptr_u *)v4;
                } else {
                    if (v6 > 17) goto L_14164b8f1;
                    v8 = *(ptr_u *)(v1 - 8);
                }
                if (v8 != NULL) {
                    v8->f0x20_32 = (v8->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
        } else {
            v9 = *(ptr_u *)v3;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        }
    }
L_14164b8f1:
    v10 = a1->f0x8_64;
    v11 = v10 - 1;
    sub_141577e30(a1, a1->f0x18_64, v11);
    if (v11 <= v10) {
        return a2;
    }
    v12 = (struct s_14164b860_34 *)((v10 << 5) + a1->f0x0_64);
    if (v11 == v10) {
        return a2;
    }
    v13 = 0xffffffffffffffff;
    do {
        if (v12 != NULL) {
            v12->f0x0_32 = 0;
            v12->f0x8_64 = 0;
        }
        v12 = (void *)v12 + 32;
        v13 = v13 - 1;
    } while (v13 != 0);
    return a2;
}
