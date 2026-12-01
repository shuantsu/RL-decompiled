/* sub_140a4f290 @ 0x140a4f290
 * 885 bytes, 36 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4f2fb sub_1402d7bd0
 *   0x140a4f31b sub_140324c10
 *   0x140a4f32c sub_1402d58b0
 *   0x140a4f593 sub_140a5e3b0
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a4f290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140a4f290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f290_2) == 32, "");

struct s_140a4f290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f290_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a4f290_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f290_32) == 40, "");

// 0x140a4f290 sub_140a4f290 (885 bytes)
// likely: the result (heuristic)
void *sub_140a4f290(struct s_140a4f290_0 *a1, void *a2, struct s_140a4f290_2 *a3, void *a4)
{
    uint64_t r10; // = r10 at entry
    int32_t v1, v3, v4, v26, v27, v32, v43, v45, v47;
    uint32_t v2, v9, v14, v17, v19, v20, v21, v22, v23, v24, v25, v30, v35, v37, v41, v42, v44;
    uint64_t v5, v6, v8, v10, v12, v13, v15, v16, v28, v29, v33, v36, v39, v40, v46, v48, v49;
    struct s_1402d58b0_0 *v7;
    struct s_140a4f290_32 *v11;
    uint8_t v18;
    void *v31, *v34, *v38;
    uint64_t local_48;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 48);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 4, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
        r10 = __clobbered_r10;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(a1->f0x0_64 + v8 * 48);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = (int64_t)(int32_t)v8 * 48;
    v11 = (struct s_140a4f290_32 *)(a1->f0x0_64 + v10);
    v12 = a1->f0x20_64;
    v13 = (int32_t)v8 / 32;
    local_48 = v13;
    v14 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v15 = v13 << 2;
    v16 = ((v12 == 0 ? (uint64_t)v7 : 0) | v12) + v15;
    *(uint32_u *)v16 = *(uint32_u *)v16 | v14;
    if (v11 != NULL) {
        v11->f0x0_64 = a3->f0x0_64;
        v11->f0x10_64 = a3->f0x10_64;
        v11->f0x18_32 = a3->f0x18_32;
        v11->f0x1c_32 = a3->f0x1c_32;
        v11->f0x20_32 = 0xffffffff;
    }
    v17 = v11->f0x0_32;
    *(uint32_u *)a2 = v8;
    v18 = 0;
    v19 = (v17 << 8) ^ (0x9e3779b9 - v17);
    v20 = -(v17 + v19) ^ (v19 >> 13);
    v21 = (v17 - v20 - v19) ^ (v20 >> 12);
    v22 = (v19 - v21 - v20) ^ (v21 << 16);
    v23 = (v20 - v22 - v21) ^ (v22 >> 5);
    v24 = (v21 - v23 - v22) ^ (v23 >> 3);
    v25 = (v22 - v24 - v23) ^ (v24 << 10);
    v26 = (v23 - v25 - v24) ^ (v25 >> 15);
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v27 = a1->f0x48_32;
        v28 = v11->f0x0_64;
        if (v27 != 0) {
            v29 = a1->f0x40_64;
            v30 = *(uint32_u *)(((v29 == 0 ? (uint64_t)a1 + 56 : 0) | v29) + ((((int64_t)v27 - 1) & v26) << 2));
            if (v30 != -1) {
                v31 = (void *)a1->f0x0_64;
                v32 = v30;
                for (;;) {
                    v33 = (int64_t)v32 * 48;
                    v34 = v31 + v33;
                    if (*(uint64_u *)v34 == v28) break;
                    v35 = *(uint32_u *)(v34 + 32);
                    if (v35 == -1) goto L_b22;
                    v32 = v35;
                }
                v18 = v32 != -1;
                if (v32 != -1) {
                    v36 = a1->f0x0_64 + v33;
                    *(uint64_u *)v36 = v28;
                    *(uint64_u *)(v36 + 16) = v11->f0x10_64;
                    *(uint32_u *)(v36 + 24) = v11->f0x18_32;
                    *(uint32_u *)(v36 + 28) = v11->f0x1c_32;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v37 = 0xffffffff;
                    } else {
                        v37 = a1->f0x30_32;
                    }
                    v38 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v32;
                    *(uint32_u *)(v38 + v10) = v37;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v8;
                    v39 = a1->f0x20_64;
                    v40 = ((v39 == 0 ? (uint64_t)v7 : 0) | v39) + v15;
                    *(uint32_u *)v40 = *(uint32_u *)v40 & ~v14;
                }
            }
        }
    }
L_b22:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v18;
    }
    if (v18 != 0) {
        return a2;
    }
    v41 = a1->f0x8_32 - a1->f0x34_32;
    v42 = *(uint32_u *)a2;
    if (v41 < 4) {
        v43 = 1;
    } else {
        v44 = v41 >> 1;
        v43 = (uint32_t)1 << ((uint8_t)((32 - clz32(v44 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v44 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v41 >= 1) {
        v45 = a1->f0x48_32;
        if (v45 == 0 || v45 < v43) {
            a1->f0x48_32 = v43;
            sub_140a5e3b0(a1);
            return a2;
        }
    }
    v46 = (uint64_t)a1 + 56;
    v47 = (a1->f0x48_32 - 1) & v26;
    v11->f0x24_32 = v47;
    v48 = a1->f0x40_64;
    v11->f0x20_32 = *(uint32_u *)(((v48 == 0 ? v46 : 0) | v48) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v47) << 2));
    v49 = a1->f0x40_64;
    *(uint32_u *)(((v49 == 0 ? v46 : 0) | v49) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v47) << 2)) = v42;
    return a2;
}
