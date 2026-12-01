/* sub_14143a1c0 @ 0x14143a1c0
 * 1004 bytes, 45 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143a21b sub_141421a20
 *   0x14143a2f9 sub_1414397b0
 *   0x14143a33b sub_141421a20
 *   0x14143a489 sub_141439a30
 *   0x14143a587 sub_141439a30
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14143a1c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14143a1c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a1c0_1) == 8, "");

struct s_14143a1c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[216];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[8];
            uint64_t f0x160_64; /* pointer */
            uint8_t _pad_0x168[8];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[4];
            uint64_t f0x178_64;
            uint8_t _pad_0x180[8];
            uint64_t f0x188_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[328];
            uint64_t f0x148_64;
            uint8_t _pad1_0x150[32];
            uint64_t f0x170_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143a1c0_0) == 400, "");

// 0x14143a1c0 sub_14143a1c0 (1004 bytes)
// likely: the result (heuristic)
uint64_t sub_14143a1c0(struct s_14143a1c0_0 *a1, struct s_14143a1c0_1 *a2)
{
    int32_t v1, v25, v26, v28, v31, v36, v39, v40, v41, v45;
    void *v2, *v9, *v11, *v13, *v19, *v23, *v33, *v35, *v43;
    uint32_t v3, v6, v10, v20, v21, v32, v42, v44;
    uint64_t v4, v7, v8, v12, v15, v18, v22, v27, v29, v34;
    float v5, v14, v16, v17, v24, v30, v37, v38;
    uint8_t local_58[16];

    v1 = a2->f0x0_32;
    v2 = (void *)a1 + 320;
    v3 = a2->f0x4_32;
    v4 = a1->f0x148_64 >> 4;
    v5 = *(float_u *)(*(uint64_u *)(a1->f0x68_64 + ((uint64_t)v1 >> 4 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 3) + 4);
    if (v4 >= a1->f0x150_64) {
        sub_141421a20(v2, v4);
    }
    v6 = v1 + 1;
    v7 = *(uint64_u *)(a1->f0x160_64 + (v4 << 3));
    *(uint32_u *)(v7 + ((uint64_t)(a1->f0x148_32 & 0xf) << 2)) = v1;
    a1->f0x148_64 = a1->f0x148_64 + 1;
    if (v6 <= v3) {
        v8 = v6;
        do {
            v9 = (void *)a1->f0x68_64;
            v10 = v8 - 1;
            v11 = *(ptr_u *)(v9 + ((uint64_t)v10 >> 4 << 3));
            v7 = (uint64_t)(uint32_t)v8 >> 4;
            v12 = *(uint64_u *)(v9 + (v7 << 3)) + ((uint64_t)((uint32_t)v8 & 0xf) << 3);
            v13 = (void *)(v12 + 4);
            v14 = *(float_u *)v13;
            if (f32_unordered(v14, v5) || f32_lessgreater(v14, v5)) {
                v15 = a1->f0x148_64 >> 4;
                if (v15 >= a1->f0x150_64) {
                    sub_141421a20(v2, v15);
                }
                v7 = *(uint64_u *)(a1->f0x160_64 + (v15 << 3));
                *(uint32_u *)(v7 + ((uint64_t)(a1->f0x148_32 & 0xf) << 2)) = v8;
                a1->f0x148_64 = a1->f0x148_64 + 1;
                v5 = *(float_u *)v13;
            } else {
                v16 = *(float_u *)(v11 + ((uint64_t)(v10 & 0xf) << 3));
                v17 = *(float_u *)v12;
                if (!f32_unordered(v16, v17) && !f32_lessgreater(v16, v17)) goto continue_b16;
                *(uint32_u *)&local_58[12] = 0xffffffff;
                *(float_u *)local_58 = v16;
                *(float_u *)&local_58[4] = v17;
                *(float_u *)&local_58[8] = v14;
                if (v16 > v17) {
                    *(float_u *)local_58 = v17;
                    *(float_u *)&local_58[4] = v16;
                }
                v18 = a1->f0x170_64 >> 2;
                if (v18 >= a1->f0x178_64) {
                    sub_1414397b0((void *)a1 + 360, v18);
                }
                v7 = *(uint64_u *)(a1->f0x188_64 + (v18 << 3));
                v19 = (void *)(v7 + (uint64_t)(a1->f0x170_32 & 3) * 20);
                *(uint128_u *)v19 = *(uint128_u *)local_58;
                *(uint32_u *)(v19 + 16) = 0xffffffff;
                a1->f0x170_64 = a1->f0x170_64 + 1;
            }
        continue_b16:
            v20 = (uint32_t)v8 + 1;
            v8 = v20;
        } while (v20 <= v3);
    }
    v21 = v1;
    for (;;) {
        if ((int32_t)v21 >= (int32_t)v3) break;
        v22 = v21;
        v23 = (void *)a1->f0x68_64;
        v24 = *(float_u *)(*(uint64_u *)(v23 + ((uint64_t)(int32_t)v22 >> 4 << 3)) + ((uint64_t)((uint32_t)v22 & 0xf) << 3) + 4);
        if ((int32_t)v22 > v1) {
            v25 = v22 - 1;
            v7 = *(uint64_u *)(v23 + ((uint64_t)v25 >> 4 << 3));
            if (!(*(float_u *)(v7 + ((uint64_t)((uint32_t)v25 & 0xf) << 3) + 4) >= v24)) goto continue_b29;
            v26 = v22 + 1;
            v7 = *(uint64_u *)(v23 + ((uint64_t)v26 >> 4 << 3));
            if (!(*(float_u *)(v7 + ((uint64_t)((uint32_t)v26 & 0xf) << 3) + 4) > v24)) goto continue_b29;
            v27 = (uint32_t)v26;
        } else {
            v28 = v22 + 1;
            v29 = *(uint64_u *)(v23 + ((uint64_t)v28 >> 4 << 3));
            v30 = *(float_u *)(v29 + ((uint64_t)((uint32_t)v28 & 0xf) << 3) + 4);
            if (!(v30 > v24)) {
                v7 = (v29 & 0xffffffffffffff00) | (uint8_t)(v30 > v24);
                goto continue_b29;
            }
            v27 = (uint32_t)v28;
        }
        v31 = v27 + 1;
        v32 = 1;
        for (;;) {
            if ((int32_t)v27 >= (int32_t)v3) break;
            v33 = (void *)a1->f0x68_64;
            if (*(float_u *)(*(uint64_u *)(v33 + ((uint64_t)(int32_t)v27 >> 4 << 3)) + ((uint64_t)((uint32_t)v27 & 0xf) << 3) + 4) >= *(float_u *)(*(uint64_u *)(v33 + ((uint64_t)v31 >> 4 << 3)) + ((uint64_t)((uint32_t)v31 & 0xf) << 3) + 4)) break;
            v27 = (uint32_t)v27 + 1;
            v31 = v31 + 1;
            v32 = v32 + 1;
        }
        v7 = sub_141439a30(a1, (uint32_t)v22, v32, 1);
        v22 = (uint32_t)v22 - 1 + v32;
    continue_b29:
        v21 = (uint32_t)v22 + 1;
    }
    if ((int32_t)v3 <= v1) {
        return v7;
    }
    v34 = v3;
    do {
        v35 = (void *)a1->f0x68_64;
        v36 = v34 - 1;
        v37 = *(float_u *)(*(uint64_u *)(v35 + ((uint64_t)(int32_t)v34 >> 4 << 3)) + ((uint64_t)((uint32_t)v34 & 0xf) << 3) + 4);
        v7 = *(uint64_u *)(v35 + ((uint64_t)v36 >> 4 << 3));
        v38 = *(float_u *)(v7 + ((uint64_t)((uint32_t)v36 & 0xf) << 3) + 4);
        if ((int32_t)v34 < (int32_t)v3) {
            if (!(v38 > v37)) goto continue_b41;
            v39 = v34 + 1;
            v7 = *(uint64_u *)(v35 + ((uint64_t)v39 >> 4 << 3));
            if (!(*(float_u *)(v7 + ((uint64_t)((uint32_t)v39 & 0xf) << 3) + 4) >= v37)) goto continue_b41;
        } else if (!(v38 > v37)) {
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v38 > v37);
            goto continue_b41;
        }
        v40 = v36;
        v41 = v36 - 1;
        v42 = 1;
        for (;;) {
            if (v40 <= v1) break;
            v43 = (void *)a1->f0x68_64;
            if (*(float_u *)(*(uint64_u *)(v43 + ((uint64_t)v40 >> 4 << 3)) + ((uint64_t)((uint32_t)v40 & 0xf) << 3) + 4) >= *(float_u *)(*(uint64_u *)(v43 + ((uint64_t)v41 >> 4 << 3)) + ((uint64_t)((uint32_t)v41 & 0xf) << 3) + 4)) break;
            v40 = v40 - 1;
            v41 = v41 - 1;
            v42 = v42 + 1;
        }
        sub_141439a30(a1, (uint32_t)v34, v42, 0xffffffff);
        v44 = 1 - v42;
        v34 = (uint32_t)v34 + v44;
        v7 = v44;
    continue_b41:
        v45 = (uint32_t)v34 - 1;
        v34 = (uint32_t)v45;
    } while (v45 > v1);
    return v7;
}
