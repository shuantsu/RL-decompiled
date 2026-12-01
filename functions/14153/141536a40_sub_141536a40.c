/* sub_141536a40 @ 0x141536a40
 * 242 bytes, 21 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141536b1b sub_1414df1d0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141536a40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141536a40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141536a40_32 * */
    uint64_t f0x10_64; /* struct s_141536a40_16 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536a40_0) == 36, "");

struct s_141536a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536a40_32) == 148, "");

struct s_141536a40_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141536a40_16 * */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536a40_16) == 116, "");

// 0x141536a40 sub_141536a40 (242 bytes)
// likely: the result (heuristic)
struct s_141536a40_16 *sub_141536a40(struct s_141536a40_0 *a1)
{
    struct s_141536a40_32 *v1;
    struct s_141536a40_16 *v2, *v5, *v7, *v8, *v10;
    int32_t v3, v9;
    uint32_t v4;
    uint64_t v6;

    v1 = (struct s_141536a40_32 *)a1->f0x8_64;
    if (v1->f0x90_32 != a1->f0x0_32) {
        a1->f0x18_32 = 0;
        a1->f0x0_32 = v1->f0x90_32;
    }
    if ((int32_t)a1->f0x18_32 > 5) {
        v2 = NULL;
    } else {
        do {
            v3 = a1->f0x18_32;
            v2 = *(ptr_u *)((void *)v1 + (int64_t)v3 * 24);
            if (v2 == NULL) goto continue_b7;
            v4 = a1->f0x20_32;
            v5 = NULL;
            for (;;) {
                if (v2->f0x70_32 != v4) goto continue_141536a9f;
                if (v5 != NULL) {
                    v5->f0x0_64 = v2->f0x0_64;
                } else {
                    *(uint64_u *)((void *)v1 + (int64_t)(int32_t)a1->f0x18_32 * 24) = v2->f0x0_64;
                }
                if (v2->f0x0_64 == 0) {
                    *(ptr_u *)(a1->f0x8_64 + (int64_t)(int32_t)a1->f0x18_32 * 24 + 16) = v5;
                }
                v6 = a1->f0x8_64 + (int64_t)(int32_t)a1->f0x18_32 * 24 + 8;
                if ((uint64_t)v2 == *(uint64_u *)v6) {
                    v7 = (struct s_141536a40_16 *)v2->f0x0_64;
                    *(uint64_u *)v6 = v7 == NULL ? (uint64_t)v5 : (uint64_t)v7;
                }
                v2->f0x0_64 = 0;
                goto L_b17;
            continue_141536a9f:
                v8 = (struct s_141536a40_16 *)v2->f0x0_64;
                if (v8 != NULL) {
                    v5 = v2;
                    v2 = v8;
                } else {
                    v2 = v8;
                    break;
                }
            }
        continue_b7:
            v9 = v3 + 1;
            a1->f0x18_32 = v9;
        } while (v9 < 6);
    }
L_b17:
    v10 = (struct s_141536a40_16 *)a1->f0x10_64;
    if (v10 != NULL) {
        sub_1414df1d0(a1->f0x8_64, v10);
    }
    a1->f0x10_64 = (uint64_t)v2;
    return v2;
}
