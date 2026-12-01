/* sub_141690140 @ 0x141690140
 * 293 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141690166 sub_14168fff0
 *   0x1416901d4 sub_14168fff0
 *   0x141690225 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142057ec0 g_142057ec0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141690140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168fff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141690140_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690140_3) == 152, "");

struct s_141690140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690140_0) == 32, "");

// 0x141690140 sub_141690140 (293 bytes)
// likely: the result (heuristic)
int32_t sub_141690140(struct s_141690140_0 *a1, uint64_t a2, int64_t a3, struct s_141690140_3 *a4, uint32_t a5)
{
    int32_t v1, v6, v8, v10, v13;
    uint32_t v2, v4, v9, v12;
    uint64_t v3;
    void *v5, *v14;
    int64_t v7, v11;

    v1 = a5;
    if ((int32_t)a3 >= v1) {
        v2 = a2;
    } else {
        if ((uint8_t)sub_14168fff0(a1, a2, a3, (uint32_t)v1) == 0) {
            return 0xffffffff;
        }
        a3 = a1->f0x14_32;
        v2 = a1->f0x10_32;
    }
    v3 = (int64_t)v1 << 2;
    v4 = (uint32_t)a3 - v1;
    v5 = (void *)a4 + v3;
    v6 = *(uint32_u *)(g_142057ec0 + v3) & ((int32_t)v2 >> ((uint8_t)v4 & 0x1f));
    if (v6 <= *(int32_u *)v5) {
        v7 = v4;
        v8 = v1;
        v9 = v6;
    } else {
        v10 = v6;
        v11 = v4;
        v8 = v1;
        do {
            if ((int32_t)v11 > 0) goto continue_b9;
            if ((uint8_t)sub_14168fff0(a1, v2, v11, 1) == 0) {
                return 0xffffffff;
            }
            v11 = a1->f0x14_32;
            v2 = a1->f0x10_32;
        continue_b9:
            v12 = (uint32_t)v11 - 1;
            v5 = v5 + 4;
            v8 = v8 + 1;
            v13 = (v10 << 1) | ((uint32_t)((int32_t)v2 >> ((uint8_t)v12 & 0x1f)) & 1);
            v10 = v13;
            v11 = v12;
        } while (v10 > *(int32_u *)v5);
        v7 = v12;
        v9 = v13;
    }
    a1->f0x10_32 = v2;
    a1->f0x14_32 = v7;
    if (v8 < 17) {
        return (uint32_t)*(uint8_t *)((int32_t)(*(uint32_u *)((void *)a4 + ((int64_t)v8 << 2) + 72) + v9) + a4->f0x90_64 + 17);
    }
    *(uint32_u *)(*(uint64_u *)a1->f0x18_64 + 40) = 121;
    v14 = (void *)a1->f0x18_64;
    VCALL(v14, 1)(v14, 0xffffffff, v7) /* likely */;
    return 0;
}
