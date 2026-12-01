/* sub_14100c4e0 @ 0x14100c4e0
 * 258 bytes, 15 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100c515 sub_14100bb50
 *   0x14100c5b9 sub_14100c150
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14100c4e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100c150_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14100c4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[40];
    uint64_t f0x158_64; /* pointer */
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100c4e0_0) == 372, "");

// 0x14100c4e0 sub_14100c4e0 (258 bytes)
// likely: the result (heuristic)
void *sub_14100c4e0(struct s_14100c4e0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v13;
    uint64_t v2, v11;
    void *v3, *v4, *v5, *v7, *v10;
    int32_t v9, v12, v14;

    v1 = (uint32_t)a2 ^ a3;
    v2 = sub_14100bb50((void *)a1 + 344, v1);
    if ((uint32_t)v2 == -1) {
        v3 = (void *)sub_14100c150(a1, a2, a3);
        return v3;
    }
    v4 = (void *)a1->f0x168_64;
    v5 = (void *)a1->f0x128_64;
    for (;;) {
        v3 = v5 + (uint64_t)*(uint32_u *)(v4 + ((int64_t)(int32_t)v2 << 2)) * 264;
        if (*(uint64_u *)v3 == a2 && *(uint32_u *)(v3 + 16) == a3) break;
        v6 = a1->f0x170_32;
        if (v6 == 0) {
            v3 = (void *)sub_14100c150(a1, a2, a3);
            return v3;
        }
        v7 = (void *)a1->f0x160_64;
        v8 = v6 - 1;
        v9 = ((uint32_t)v2 + 1) & v8;
        if (*(uint8_t *)(v7 + v9) == 0) {
            v2 = 0xffffffff;
        } else {
            v10 = (void *)a1->f0x158_64;
            v11 = v9;
            v2 = (uint32_t)v9;
            v12 = 0;
            for (;;) {
                v13 = *(uint32_u *)(v10 + (v11 << 2));
                if (v13 == v1) break;
                if (v12 > (int32_t)(((uint32_t)v2 - v13) & v8)) {
                    v2 = 0xffffffff;
                    break;
                }
                v14 = ((uint32_t)v2 + 1) & v8;
                if (*(uint8_t *)(v7 + v14) == 0) {
                    v2 = 0xffffffff;
                    break;
                }
                v11 = v14;
                v2 = (uint32_t)v14;
                v12 = v12 + 1;
            }
        }
        if ((uint32_t)v2 == -1) {
            v3 = (void *)sub_14100c150(a1, a2, a3);
            return v3;
        }
    }
    return v3;
}
