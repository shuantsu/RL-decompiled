/* sub_14088b0c0 @ 0x14088b0c0
 * 650 bytes, 37 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088b141 memmove (import)
 *   0x14088b15e sub_1402d7bd0
 *   0x14088b18e sub_140324c10
 *   0x14088b201 memmove (import)
 *   0x14088b21e sub_1402d7bd0
 *   0x14088b24d sub_140324c10
 *   0x14088b268 (indirect)
 *   0x14088b27d sub_140ab0ba0
 *   0x14088b288 sub_140874230
 *   0x14088b290 sub_1405dc920
 *   0x14088b298 sub_1405d81c0
 *   0x14088b2cf sub_1405dc920
 *   0x14088b2fb sub_1402d7bd0
 *   0x14088b323 sub_140324c10
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc140 g_1422fc140 arg
 * interface:
 *   signature: void sub_14088b0c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14088b0c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14088b0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* pointer */
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[8];
    uint64_t f0x298_64; /* pointer */
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b0c0_0) == 680, "");

struct s_14088b0c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64; /* struct s_14088b0c0_32 * */
    uint8_t _pad_0x160[272];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[336];
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b0c0_1) == 984, "");

struct s_14088b0c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088b0c0_32) == 372, "");

// 0x14088b0c0 sub_14088b0c0 (650 bytes)
void sub_14088b0c0(struct s_14088b0c0_0 *a1, struct s_14088b0c0_1 *a2)
{
    uint64_t v1, v3, v6, v8, v9, v13, v16, v17, v23, v24;
    int32_t v2, v7, v10, v14, v15, v20, v21, v22;
    void *v4, *v11, *v12;
    int64_t v5;
    struct s_14088b0c0_32 *v18;
    uint32_t v19;

    v1 = a1->f0x280_64;
    v2 = a1->f0x288_32;
    v3 = v1 + ((int64_t)v2 << 3);
    if (v1 >= v3) {
        return;
    }
    v4 = (void *)v1;
    while (*(uint64_u *)v4 != (uint64_t)a2) {
        v4 = v4 + 8;
        if ((uint64_t)v4 >= v3) {
            return;
        }
    }
    v5 = (uint64_t)v4 - v1;
    v6 = v5 >> 3;
    if ((uint32_t)((uint64_t)v5 >> 3) == -1) {
        return;
    }
    v7 = ~(uint32_t)((uint64_t)v5 >> 3) + v2;
    if (v7 != 0) {
        memmove(v1 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v5 >> 3) << 3), v1 + ((int64_t)(int32_t)(v6 + 1) << 3), (int64_t)v7 << 3, v6) /* likely */;
    }
    a1->f0x288_32 = a1->f0x288_32 - 1;
    v8 = sub_1402d7bd0(a1->f0x288_32, a1->f0x28c_32, 8);
    if ((uint32_t)v8 != a1->f0x28c_32) {
        a1->f0x28c_32 = v8;
        v9 = a1->f0x280_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a1->f0x280_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    v10 = a1->f0x2a0_32;
    if (v10 >= 1) {
        v11 = (void *)a1->f0x298_64;
        v12 = v11;
        v13 = 0;
        while (*(uint64_u *)v12 != (uint64_t)a2) {
            v14 = (uint32_t)v13 + 1;
            if (v14 >= v10) goto L_b23;
            v12 = v12 + 48;
            v13 = (uint32_t)v14;
        }
        v15 = ~(uint32_t)v13 + v10;
        if (v15 != 0) {
            memmove(v11 + (uint64_t)(uint32_t)v13 * 48, v11 + (int64_t)(int32_t)(v13 + 1) * 48, (int64_t)v15 * 48, v13) /* likely */;
        }
        a1->f0x2a0_32 = a1->f0x2a0_32 - 1;
        v16 = sub_1402d7bd0(a1->f0x2a0_32, a1->f0x2a4_32, 48);
        if ((uint32_t)v16 != a1->f0x2a4_32) {
            a1->f0x2a4_32 = v16;
            v17 = a1->f0x298_64;
            if (v17 != 0 || (int32_t)v16 >= 1) {
                a1->f0x298_64 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 4, 8) /* likely */;
            }
        }
    }
L_b23:
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(a2, 14)(a2) /* likely */ != 0) {
        return;
    }
    sub_140ab0ba0(&g_1422fc140, a2);
    sub_140874230(a1, a2);
    sub_1405dc920(a2);
    sub_1405d81c0(a2);
    v18 = (struct s_14088b0c0_32 *)a2->f0x158_64;
    a2->f0x3c8_64 = 0;
    a2->f0x3d0_64 = 0;
    a2->f0x270_64 = 0;
    if (v18 != NULL) {
        v19 = v18->f0x170_32;
        v18->f0x170_32 = v19 - 1;
        if (v19 == 1) {
            sub_1405dc920(v18);
        }
        a2->f0x158_64 = 0;
    }
    v20 = a1->f0x278_32;
    v21 = a1->f0x27c_32;
    v22 = v20 + 1;
    a1->f0x278_32 = v22;
    if (v22 > v21) {
        v23 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v21, 8);
        a1->f0x27c_32 = v23;
        v24 = a1->f0x270_64;
        if (v24 != 0 || (int32_t)v23 >= 1) {
            a1->f0x270_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x270_64 + ((int64_t)v20 << 3)) = a2;
    return;
}
