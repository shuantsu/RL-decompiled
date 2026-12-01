/* sub_141809920 @ 0x141809920
 * 333 bytes, 16 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418099c9 (indirect)
 *   0x141809a06 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141809920(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141809920_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809920_1) == 16, "");

struct s_141809920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141809920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809920_0) == 16, "");

struct s_141809920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809920_32) == 24, "");

// 0x141809920 sub_141809920 (333 bytes)
// likely: the result (heuristic)
uint64_t sub_141809920(struct s_141809920_0 *a1, struct s_141809920_1 *a2)
{
    uint64_t v1, v5, v7, v8, v12, v18, v20;
    int64_t v2, v22;
    uint32_t v3, v9, v10, v21;
    struct s_141809920_32 *v4;
    uint128_t v6;
    void *v11, *v13, *v14, *v15, *v16, *v17, *v19;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64 - v1;
    if ((uint32_t)((uint64_t)v2 >> 4) == 0) {
        return v2 >> 4;
    }
    v3 = 0;
    do {
        v4 = (struct s_141809920_32 *)a1->f0x8_64;
        v5 = v4->f0x8_64;
        v6 = *(uint128_u *)(v1 + ((uint64_t)v3 << 4));
        v7 = v4->f0x10_64;
        if (v7 > v5) goto continue_b13;
        v8 = v4->f0x0_64;
        if (v8 != 0) {
            v9 = (int64_t)(v7 - v8) >> 4;
        } else {
            v9 = 0;
        }
        v10 = ((int64_t)(v5 - v8) >> 4 << 1) + 2;
        if (v9 >= v10) goto continue_b13;
        v11 = *(ptr_u *)&g_1425578d0;
        v12 = (uint64_t)v10 << 4;
        v13 = (void *)VCALL(v11, 2)(v11, v12, 289) /* likely */;
        v14 = (void *)v4->f0x8_64;
        v15 = (void *)v4->f0x0_64;
        v16 = v13;
        while (v15 != v14) {
            v17 = v15 + 16;
            *(uint128_u *)v16 = *(uint128_u *)v15;
            v15 = v17;
            v16 = v16 + 16;
        }
        v18 = v4->f0x0_64;
        if (v18 != 0) {
            v19 = *(ptr_u *)&g_1425578d0;
            VCALL(v19, 5)(v19, v18, v14) /* likely */;
        }
        v20 = ((uint64_t)(uint32_t)((v4->f0x8_64 - v4->f0x0_64) >> 4) << 4) + (uint64_t)v13;
        v4->f0x10_64 = v12 + (uint64_t)v13;
        v4->f0x8_64 = v20;
        v4->f0x0_64 = (uint64_t)v13;
    continue_b13:
        v21 = v3 + 1;
        *(uint128_u *)v4->f0x8_64 = v6;
        v4->f0x8_64 = v4->f0x8_64 + 16;
        v1 = a2->f0x0_64;
        v22 = a2->f0x8_64 - v1;
        v3 = v21;
    } while (v3 < (uint32_t)((uint64_t)v22 >> 4));
    return v22 >> 4;
}
