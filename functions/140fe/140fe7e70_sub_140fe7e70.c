/* sub_140fe7e70 @ 0x140fe7e70
 * 307 bytes, 24 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe7f10 sub_140fb8fd0
 *   0x140fe7f41 memmove (import)
 *   0x140fe7f6d sub_140fb8fd0
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe7e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb8fd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fe7e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe7e70_0) == 16, "");

// 0x140fe7e70 sub_140fe7e70 (307 bytes)
// likely: the result (heuristic)
void *sub_140fe7e70(struct s_140fe7e70_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2, v7, v11, v12, v13, v14, v15, v16, v20;
    int32_t v3, v8, v9;
    uint64_t v4, v5, v10, v17, v18, v19;
    void *v6;
    uint128_t local_28;

    v1 = *(uint128_u *)a2;
    v2 = a1->f0x8_32;
    local_28 = v1;
    if (v2 == 0) {
        v3 = 0;
        *(uint8_t *)a3 = 0;
        v4 = a1->f0x0_64;
        v5 = ((int64_t)v3 << 5) + v4;
    } else {
        v6 = (void *)a1->f0x0_64;
        v7 = v2;
        v8 = 0;
        do {
            v9 = (v7 >> 1) + v8;
            v10 = (int64_t)v9 << 5;
            v11 = (uint32_t)(*(uint64_u *)(v6 + v10) >> 32);
            if (v11 == (uint32_t)(v1 >> 32)) {
                *(uint8_t *)a3 = 1;
                v4 = a1->f0x0_64;
                v5 = v10 + v4;
                goto L_b8;
            }
            if (v11 < (uint32_t)(v1 >> 32)) {
                v7 = v7 - 1;
                v8 = v9 + 1;
            }
            v12 = v7 >> 1;
            v7 = v12;
        } while (v7 != 0);
        *(uint8_t *)a3 = 0;
        v4 = a1->f0x0_64;
        v5 = ((int64_t)v8 << 5) + v4;
    }
L_b8:
    v13 = a1->f0x8_32;
    v14 = a1->f0xc_32;
    if (v5 != 0) {
        if (v13 >= v14) {
            if ((uint8_t)sub_140fb8fd0(a1) == 0) {
                return NULL;
            }
        }
        if (v13 >= a1->f0xc_32) {
            return NULL;
        }
        v15 = a1->f0x8_32;
        v16 = (uint32_t)((v5 - v4) >> 5);
        v17 = (uint64_t)v16 << 5;
        v18 = a1->f0x0_64 + v17;
        if (v16 < v15) {
            memmove(v18 + 32, v18, (v15 - v16) << 5) /* likely */;
        }
        a1->f0x8_32 = a1->f0x8_32 + 1;
        return (void *)(v17 + a1->f0x0_64);
    }
    if (v13 >= v14) {
        if ((uint8_t)sub_140fb8fd0(a1) == 0) {
            return NULL;
        }
    }
    if (v13 >= a1->f0xc_32) {
        v19 = 0;
    } else {
        v20 = a1->f0x8_32;
        v19 = ((uint64_t)v20 << 5) + a1->f0x0_64;
        a1->f0x8_32 = v20 + 1;
    }
    return (void *)v19;
}
