/* sub_141421650 @ 0x141421650
 * 795 bytes, 15 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142179c sub_141429000
 *   0x1414217f2 sub_141429000
 *   0x141421847 sub_141429000
 *   0x141421889 sub_1414288c0
 *   0x1414218b6 sub_1414288c0
 *   0x1414218e3 sub_1414288c0
 *   0x14142192f sub_141421970
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141421650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141421650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[72];
    uint64_t f0x388_64; /* pointer */
    uint8_t _pad_0x390[16];
    uint32_t f0x3a0_32;
    uint32_t f0x3a4_32;
    uint32_t f0x3a8_32;
    uint8_t _pad_0x3ac[4];
    uint8_t f0x3b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421650_0) == 945, "");

struct s_141421650_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421650_1) == 8, "");

struct s_141421650_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421650_3) == 8, "");

struct s_141421650_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421650_2) == 8, "");

// 0x141421650 sub_141421650 (795 bytes)
// likely: that there is no result (heuristic)
void sub_141421650(struct s_141421650_0 *a1, struct s_141421650_1 *a2, struct s_141421650_2 *a3, struct s_141421650_3 *a4)
{
    uint64_t v1, v2, v5, v6, v31, v33, v34, v35;
    uint32_t v3, v4, v7, v8, v10, v12, v14, v18, v22, v24;
    void *v9, *v11, *v13, *v15, *v16, *v20, *v21, *v23, *v25, *v26, *v32;
    float v17, v19, v27, v28, v29, v30;
    uint8_t local_58[16];

    if (a1->f0x3b0_8 == 0) {
        v1 = sub_1414288c0(a1, a1->f0x3a4_32, a2->f0x0_32 & 0xfffffff, a1->f0x3a0_32, a1->f0x3a8_32);
        v2 = a1->f0x3a0_32;
        v3 = a3->f0x0_32 & 0xfffffff;
        v4 = a1->f0x3a4_32;
        *(uint32_u *)local_58 = v1;
        v5 = sub_1414288c0(a1, v4, v3, v2, a1->f0x3a8_32);
        v6 = a1->f0x3a0_32;
        v7 = a4->f0x0_32 & 0xfffffff;
        v8 = a1->f0x3a4_32;
        *(uint32_u *)&local_58[4] = v5;
        *(uint32_u *)&local_58[8] = (uint32_t)sub_1414288c0(a1, v8, v7, v6, a1->f0x3a8_32);
        a4 = (struct s_141421650_3 *)__undef64();
    } else {
        v9 = (void *)a1->f0x338_64;
        v10 = a2->f0x0_32;
        v11 = (void *)(*(uint64_u *)(v9 + ((uint64_t)(v10 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v10 & 0xf) * 20);
        v12 = a3->f0x0_32;
        v13 = (void *)(*(uint64_u *)(v9 + ((uint64_t)(v12 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v12 & 0xf) * 20);
        v14 = a4->f0x0_32;
        v15 = (void *)(*(uint64_u *)(v9 + ((uint64_t)(v14 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v14 & 0xf) * 20);
        v16 = v15 + 4;
        v17 = *(float_u *)v16;
        v18 = a2->f0x4_32;
        v19 = *(float_u *)v15;
        v20 = v13 + 4;
        v21 = (void *)(*(uint64_u *)(v9 + ((uint64_t)(v18 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v18 & 0xf) * 20);
        v22 = a3->f0x4_32;
        v23 = (void *)(*(uint64_u *)(v9 + ((uint64_t)(v22 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v22 & 0xf) * 20);
        v24 = a4->f0x4_32;
        v25 = (void *)(*(uint64_u *)(v9 + ((uint64_t)(v24 & 0xfffffff) >> 4 << 3)) + (uint64_t)(v24 & 0xf) * 20);
        if ((*(float_u *)v21 - v19) * (v17 - *(float_u *)v20) - (*(float_u *)(v21 + 4) - v17) * (v19 - *(float_u *)v13) >= 0.0f) {
            sub_141429000(a1, v11, v21, v13, v15);
        }
        v26 = v11 + 4;
        v27 = *(float_u *)v26;
        v28 = *(float_u *)v11;
        if ((v27 - *(float_u *)v16) * (*(float_u *)v23 - v28) - (*(float_u *)(v23 + 4) - v27) * (v28 - *(float_u *)v15) >= 0.0f) {
            sub_141429000(a1, v13, v23, v15, v11);
        }
        v29 = *(float_u *)v20;
        v30 = *(float_u *)v13;
        if ((*(float_u *)v25 - v30) * (v29 - *(float_u *)v26) - (*(float_u *)(v25 + 4) - v29) * (v30 - *(float_u *)v11) >= 0.0f) {
            sub_141429000(a1, v15, v25, v11, v13);
        }
        *(ptr_u *)local_58 = a2;
        *(ptr_u *)&local_58[8] = a3;
    }
    v31 = (uint64_t)a1->f0x3a4_32 << 5;
    v32 = (void *)(a1->f0x388_64 + v31);
    v33 = *(uint64_u *)v32 >> 4;
    if (v33 >= *(uint64_u *)(v32 + 8)) {
        sub_141421970((void *)a1 + 896, v32, v33);
    }
    v34 = *(uint64_u *)(*(uint64_u *)(v32 + 24) + (v33 << 3)) + (uint64_t)(*(uint32_u *)v32 & 0xf) * 24;
    *(uint128_u *)v34 = *(uint128_u *)local_58;
    *(ptr_u *)(v34 + 16) = a4;
    v35 = a1->f0x388_64 + v31;
    *(uint64_u *)v35 = *(uint64_u *)v35 + 1;
    return;
}
