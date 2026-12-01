/* sub_141536960 @ 0x141536960
 * 217 bytes, 16 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141536a22 sub_1414df1d0
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141536960(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141536960_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141536960_32 * */
    uint64_t f0x10_64; /* struct s_141536960_16 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536960_0) == 28, "");

struct s_141536960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536960_32) == 148, "");

struct s_141536960_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536960_16) == 8, "");

// 0x141536960 sub_141536960 (217 bytes)
// likely: the result (heuristic)
struct s_141536960_16 *sub_141536960(struct s_141536960_0 *a1)
{
    struct s_141536960_32 *v1;
    struct s_141536960_16 *v2, *v6;
    int32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_141536960_32 *)a1->f0x8_64;
    if (v1->f0x90_32 != a1->f0x0_32) {
        a1->f0x18_32 = 0;
        a1->f0x0_32 = v1->f0x90_32;
    }
    v2 = *(ptr_u *)((void *)v1 + (int64_t)(int32_t)a1->f0x18_32 * 24);
    if (v2 == NULL) {
        for (;;) {
            a1->f0x18_32 = a1->f0x18_32 + 1;
            v3 = a1->f0x18_32;
            if (v3 > 5) break;
            v2 = *(ptr_u *)((void *)v1 + (int64_t)v3 * 24);
            if (v2 != NULL) goto L_b8;
        }
        if (v2 == NULL) goto L_b11;
    }
L_b8:
    v4 = (uint64_t)v1 + (int64_t)(int32_t)a1->f0x18_32 * 24 + 8;
    if ((uint64_t)v2 == *(uint64_u *)v4) {
        *(uint64_u *)v4 = v2->f0x0_64;
    }
    *(uint64_u *)(a1->f0x8_64 + (int64_t)(int32_t)a1->f0x18_32 * 24) = v2->f0x0_64;
    v2->f0x0_64 = 0;
L_b11:
    v5 = a1->f0x8_64 + (int64_t)(int32_t)a1->f0x18_32 * 24;
    if (*(uint64_u *)v5 == 0) {
        *(uint64_u *)(v5 + 8) = 0;
        *(uint64_u *)(a1->f0x8_64 + (int64_t)(int32_t)a1->f0x18_32 * 24 + 16) = 0;
    }
    v6 = (struct s_141536960_16 *)a1->f0x10_64;
    if (v6 != NULL) {
        sub_1414df1d0(a1->f0x8_64, v6);
    }
    a1->f0x10_64 = (uint64_t)v2;
    return v2;
}
