/* sub_140d501f0 @ 0x140d501f0
 * 641 bytes, 49 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d50265 sub_1402d7bd0
 *   0x140d50286 sub_140324c10
 *   0x140d502e3 sub_1402d7bd0
 *   0x140d50304 sub_140324c10
 *   0x140d50379 sub_1402d7bd0
 *   0x140d503a1 sub_140324c10
 *   0x140d50419 sub_1402d7bd0
 *   0x140d50441 sub_140324c10
 * structure: 25 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d501f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d501f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[160];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d501f0_0) == 272, "");

// 0x140d501f0 sub_140d501f0 (641 bytes)
// likely: that there is no result (heuristic)
void sub_140d501f0(struct s_140d501f0_0 *a1, uint64_t a2)
{
    int32_t v1, v4, v5, v6, v7, v10, v13, v14, v15, v16, v19, v22, v23, v24, v25, v28, v31, v32, v33,
        v34;
    void *v2, *v11, *v20, *v29;
    uint64_t v3, v8, v9, v12, v17, v18, v21, v26, v27, v30, v35, v36;

    if (a2 == 0) {
        return;
    }
    if (a1->f0x0_64 == a2) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 2;
        v1 = a1->f0x108_32;
        if (v1 >= 1) {
            v2 = (void *)a1->f0x100_64;
            v3 = 0;
            v4 = 0;
            do {
                if (*(uint64_u *)(v2 + v3) == a2) goto L_b11;
                v5 = v4 + 1;
                v3 = v3 + 8;
                v4 = v5;
            } while (v4 < v1);
        }
        v6 = a1->f0x10c_32;
        v7 = v1 + 1;
        a1->f0x108_32 = v7;
        if (v7 > v6) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
            a1->f0x10c_32 = v8;
            v9 = a1->f0x100_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x100_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x100_64 + ((int64_t)v1 << 3)) = a2;
    L_b11:
        a1->f0x50_32 = 0;
    }
    if (a1->f0x10_64 == a2) {
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 2;
        v10 = a1->f0x108_32;
        if (v10 >= 1) {
            v11 = (void *)a1->f0x100_64;
            v12 = 0;
            v13 = 0;
            do {
                if (*(uint64_u *)(v11 + v12) == a2) goto L_b22;
                v14 = v13 + 1;
                v12 = v12 + 8;
                v13 = v14;
            } while (v13 < v10);
        }
        v15 = v10 + 1;
        a1->f0x108_32 = v15;
        v16 = a1->f0x10c_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
            a1->f0x10c_32 = v17;
            v18 = a1->f0x100_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a1->f0x100_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x100_64 + ((int64_t)v10 << 3)) = a2;
    L_b22:
        a1->f0x54_32 = 0;
    }
    if (a1->f0x20_64 == a2) {
        a1->f0x20_64 = 0;
        a1->f0x28_32 = 2;
        v19 = a1->f0x108_32;
        if (v19 >= 1) {
            v20 = (void *)a1->f0x100_64;
            v21 = 0;
            v22 = 0;
            do {
                if (*(uint64_u *)(v20 + v21) == a2) goto L_b33;
                v23 = v22 + 1;
                v21 = v21 + 8;
                v22 = v23;
            } while (v22 < v19);
        }
        v24 = v19 + 1;
        a1->f0x108_32 = v24;
        v25 = a1->f0x10c_32;
        if (v24 > v25) {
            v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
            a1->f0x10c_32 = v26;
            v27 = a1->f0x100_64;
            if (v27 != 0 || (int32_t)v26 >= 1) {
                a1->f0x100_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x100_64 + ((int64_t)v19 << 3)) = a2;
    L_b33:
        a1->f0x58_32 = 0;
    }
    if (a1->f0x30_64 != a2) {
        return;
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 2;
    v28 = a1->f0x108_32;
    if (v28 >= 1) {
        v29 = (void *)a1->f0x100_64;
        v30 = 0;
        v31 = 0;
        do {
            if (*(uint64_u *)(v29 + v30) == a2) {
                a1->f0x5c_32 = 0;
                return;
            }
            v32 = v31 + 1;
            v30 = v30 + 8;
            v31 = v32;
        } while (v31 < v28);
    }
    v33 = v28 + 1;
    a1->f0x108_32 = v33;
    v34 = a1->f0x10c_32;
    if (v33 > v34) {
        v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 8);
        a1->f0x10c_32 = v35;
        v36 = a1->f0x100_64;
        if (v36 != 0 || (int32_t)v35 >= 1) {
            a1->f0x100_64 = sub_140324c10(v36, (uint32_t)(v35 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x100_64 + ((int64_t)v28 << 3)) = a2;
    a1->f0x5c_32 = 0;
    return;
}
