/* sub_140f04da0 @ 0x140f04da0
 * 385 bytes, 19 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f04e04 sub_1402d7bd0
 *   0x140f04e24 sub_140324c10
 *   0x140f04e85 sub_140324c10
 *   0x140f04eb3 sub_1402d7bd0
 *   0x140f04ed4 sub_140324c10
 *   0x140f04ef3 memset (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: i64@rax sub_140f04da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f04da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04da0_0) == 200, "");

struct s_140f04da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04da0_32) == 488, "");

struct s_140f04da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04da0_33) == 488, "");

// 0x140f04da0 sub_140f04da0 (385 bytes)
// likely: the result (heuristic)
void *sub_140f04da0(struct s_140f04da0_0 *a1, void *a2)
{
    int32_t v1, v4, v6, v7, v8, v14, v19, v20, v21, v22;
    void *v2, *v3, *v13, *v15, *v16, *v17, *v24;
    int64_t v5;
    uint64_t v9, v10, v11, v12, v18, v23, v25;

    v1 = a1->f0xc0_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0xb8_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                return v2 + (int64_t)v4 * 40;
            }
            v5 = v5 + 1;
            v3 = v3 + 40;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v6 = a1->f0xc4_32;
    v7 = a1->f0xc0_32;
    v8 = v7 + 1;
    a1->f0xc0_32 = v8;
    if (v8 > v6) {
        v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v6, 40);
        a1->f0xc4_32 = v9;
        v10 = a1->f0xb8_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0xb8_64 = sub_140324c10(v10, (uint32_t)(v9 * 5) << 3, 8) /* likely */;
        }
    }
    v11 = (int64_t)v7 * 40;
    v12 = a1->f0xb8_64 + v11;
    *(uint128_u *)v12 = 0;
    *(uint128_u *)(v12 + 16) = 0;
    *(uint64_u *)(v12 + 32) = 0;
    v13 = (void *)(a1->f0xb8_64 + v11);
    *(ptr_u *)v13 = a2;
    v14 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 484);
    v15 = v13 + 16;
    *(uint32_u *)v15 = 0;
    v16 = v13 + 20;
    if (*(uint32_u *)v16 != (uint32_t)v14) {
        *(uint32_u *)v16 = v14;
        v17 = v13 + 8;
        v18 = *(uint64_u *)v17;
        if (v18 != 0 || v14 >= 1) {
            *(uint64_u *)v17 = sub_140324c10(v18, (uint32_t)(v14 * 12), 8) /* likely */;
        }
    }
    v19 = *(uint32_u *)v15;
    v20 = *(uint32_u *)v16;
    v21 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 484);
    v22 = v19 + v21;
    *(uint32_u *)v15 = v22;
    if (v22 > v20) {
        v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v20, 12);
        *(uint32_u *)v16 = v23;
        v24 = v13 + 8;
        v25 = *(uint64_u *)v24;
        if (v25 != 0 || (int32_t)v23 >= 1) {
            *(uint64_u *)v24 = sub_140324c10(v25, (uint32_t)(v23 * 3) << 2, 8) /* likely */;
        }
    }
    memset(*(uint64_u *)(v13 + 8) + (int64_t)v19 * 12, 0, (int64_t)v21 * 12) /* likely */;
    return v13;
}
