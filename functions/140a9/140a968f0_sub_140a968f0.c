/* sub_140a968f0 @ 0x140a968f0
 * 725 bytes, 37 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a96947 sub_140a968f0
 *   0x140a9696a sub_140a968f0
 *   0x140a969c4 memmove (import)
 *   0x140a969e4 sub_1402d7bd0
 *   0x140a96a00 sub_140776850
 *   0x140a96ad2 memmove (import)
 *   0x140a96aed sub_1402d7bd0
 *   0x140a96b0e sub_140776850
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a968f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a940b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a968f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a968f0_0) == 136, "");

// 0x140a968f0 sub_140a968f0 (725 bytes)
// likely: the result (heuristic)
uint64_t sub_140a968f0(struct s_140a968f0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v8, v13, v16, v17, v18, v20, v21, v24, v25, v32, v33, v35, v36, v38,
        v39;
    uint32_t v5, v7, v12, v14, v29, v30, v31;
    void *v9, *v26;
    int32_t v10, v11, v15, v19, v22, v23, v27, v28, v34, v37, v40, v41;

    v1 = a1->f0x78_64;
    v2 = (uint64_t)a1 + 16;
    v3 = a2;
    v4 = v3 * 20;
    v5 = *(uint32_u *)(((v1 == 0 ? v2 : 0) | v1) + v4);
    if (v5 != -1) {
        sub_140a968f0(a1, v5) /* likely */;
    }
    v6 = a1->f0x78_64;
    v7 = *(uint32_u *)(((v6 == 0 ? v2 : 0) | v6) + v4 + 4);
    if (v7 != -1) {
        sub_140a968f0(a1, v7) /* likely */;
    }
    v8 = a1->f0x78_64;
    v9 = (void *)((v8 == 0 ? v2 : 0) | v8);
    v10 = *(uint32_u *)(v9 + v4);
    if (v10 != -1) {
        v11 = ~v10 + a1->f0x80_32;
        if (v11 != 0) {
            memmove(v9 + (int64_t)v10 * 20, v9 + (int64_t)(v10 + 1) * 20, (int64_t)v11 * 20, v9) /* likely */;
        }
        v12 = a1->f0x80_32 - 1;
        a1->f0x80_32 = v12;
        if (v12 > 5) {
            v13 = sub_1402d7bd0(v12, a1->f0x84_32, 20);
        } else {
            v13 = 5;
        }
        if ((uint32_t)v13 != a1->f0x84_32) {
            v14 = a1->f0x80_32;
            a1->f0x84_32 = v13;
            sub_140776850(v2, v14, (uint32_t)v13, 20);
        }
        if ((int32_t)a1->f0x80_32 >= 1) {
            v15 = 0;
            v16 = 0;
            do {
                v17 = a1->f0x78_64;
                v18 = ((v17 == 0 ? v2 : 0) | v17) + v16;
                v19 = *(uint32_u *)v18;
                if (v19 >= v10) {
                    *(uint32_u *)v18 = v19 - 1;
                }
                v20 = a1->f0x78_64;
                v21 = (v20 == 0 ? v2 : 0) | v20;
                v22 = *(uint32_u *)(v16 + v21 + 4);
                if (v22 >= v10) {
                    *(uint32_u *)(v21 + (int64_t)v15 * 20 + 4) = v22 - 1;
                }
                v23 = v15 + 1;
                v15 = v23;
                v16 = v16 + 20;
            } while (v15 < (int32_t)a1->f0x80_32);
        }
        v24 = a1->f0x78_64;
        *(uint32_u *)(((v24 == 0 ? v2 : 0) | v24) + v4) = 0xffffffff;
    }
    v25 = a1->f0x78_64;
    v26 = (void *)((v25 == 0 ? v2 : 0) | v25);
    v27 = *(uint32_u *)(v26 + v4 + 4);
    if (v27 == -1) {
        return v25;
    }
    v28 = ~v27 + a1->f0x80_32;
    if (v28 != 0) {
        memmove(v26 + (int64_t)v27 * 20, v26 + (int64_t)(v27 + 1) * 20, (int64_t)v28 * 20, v26) /* likely */;
    }
    v29 = a1->f0x80_32 - 1;
    a1->f0x80_32 = v29;
    if (v29 < 6) {
        v30 = 5;
    } else {
        v30 = (uint32_t)sub_1402d7bd0(v29, a1->f0x84_32, 20);
    }
    if (v30 != a1->f0x84_32) {
        v31 = a1->f0x80_32;
        a1->f0x84_32 = v30;
        sub_140776850(v2, v31, v30, 20);
    }
    if ((int32_t)a1->f0x80_32 < 1) {
        v32 = a1->f0x78_64;
        *(uint32_u *)(((v32 == 0 ? v2 : 0) | v32) + v4 + 4) = 0xffffffff;
        return v3 * 5;
    }
    v33 = 0;
    v34 = 0;
    do {
        v35 = a1->f0x78_64;
        v36 = ((v35 == 0 ? v2 : 0) | v35) + v33;
        v37 = *(uint32_u *)v36;
        if (v37 >= v27) {
            *(uint32_u *)v36 = v37 - 1;
        }
        v38 = a1->f0x78_64;
        v39 = (v38 == 0 ? v2 : 0) | v38;
        v40 = *(uint32_u *)(v33 + v39 + 4);
        if (v40 >= v27) {
            *(uint32_u *)(v39 + (int64_t)v34 * 20 + 4) = v40 - 1;
        }
        v41 = v34 + 1;
        v33 = v33 + 20;
        v34 = v41;
    } while (v34 < (int32_t)a1->f0x80_32);
    v32 = a1->f0x78_64;
    *(uint32_u *)(((v32 == 0 ? v2 : 0) | v32) + v4 + 4) = 0xffffffff;
    return v3 * 5;
}
