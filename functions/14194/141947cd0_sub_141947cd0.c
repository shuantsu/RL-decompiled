/* sub_141947cd0 @ 0x141947cd0
 * 318 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141947d74 (indirect)
 *   0x141947db6 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141947cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141947cd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141947cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947cd0_0) == 24, "");

// 0x141947cd0 sub_141947cd0 (318 bytes)
// likely: the result (heuristic)
uint64_t sub_141947cd0(struct s_141947cd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v9, v13, v19, v21;
    int64_t v3;
    uint32_t v4, v8, v10, v11;
    void *v6, *v7, *v12, *v14, *v15, *v16, *v17, *v18, *v20, *v22;
    uint8_t local_18[16];

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = v1 - v2;
    if ((uint32_t)((uint64_t)v3 >> 4) != 0) {
        v4 = 0;
        do {
            v5 = v4;
            v6 = (void *)(v2 + (v5 << 4));
            if (*(uint64_u *)v6 == a2) {
                v7 = v6 + 8;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                return v5 << 1;
            }
            v8 = v4 + 1;
            v4 = v8;
        } while (v4 < (uint32_t)((uint64_t)v3 >> 4));
    }
    v9 = a1->f0x10_64;
    *(uint64_u *)local_18 = a2;
    *(uint32_u *)&local_18[8] = 1;
    if (v9 <= v1) {
        if (v2 == 0) {
            v10 = 0;
        } else {
            v10 = (int64_t)(v9 - v2) >> 4;
        }
        v11 = (v3 >> 4 << 1) + 2;
        if (v10 < v11) {
            v12 = *(ptr_u *)&g_1425578d0;
            v13 = (uint64_t)v11 << 4;
            v14 = (void *)VCALL(v12, 2)(v12, v13, 289, v2) /* likely */;
            v15 = (void *)a1->f0x8_64;
            v16 = (void *)a1->f0x0_64;
            v17 = v14;
            while (v16 != v15) {
                v18 = v16 + 16;
                *(uint128_u *)v17 = *(uint128_u *)v16;
                v16 = v18;
                v17 = v17 + 16;
            }
            v19 = a1->f0x0_64;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_1425578d0;
                VCALL(v20, 5)(v20, v19, v15) /* likely */;
            }
            v21 = ((uint64_t)(uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 4) << 4) + (uint64_t)v14;
            a1->f0x0_64 = (uint64_t)v14;
            a1->f0x8_64 = v21;
            a1->f0x10_64 = v13 + (uint64_t)v14;
        }
    }
    v22 = (void *)a1->f0x8_64;
    *(uint128_u *)v22 = *(uint128_u *)local_18;
    a1->f0x8_64 = a1->f0x8_64 + 16;
    return (uint64_t)v22;
}
