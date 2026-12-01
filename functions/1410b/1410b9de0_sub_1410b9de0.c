/* sub_1410b9de0 @ 0x1410b9de0
 * 516 bytes, 15 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410b9de0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b9de0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b9de0_3) == 16, "");

struct s_1410b9de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410b9de0_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b9de0_0) == 29, "");

struct s_1410b9de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b9de0_1) == 16, "");

struct s_1410b9de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b9de0_32) == 81, "");

// 0x1410b9de0 sub_1410b9de0 (516 bytes)
// likely: that there is no result (heuristic)
void sub_1410b9de0(struct s_1410b9de0_0 *a1, struct s_1410b9de0_1 *a2, int32_t a3, struct s_1410b9de0_3 *a4, uint32_t a5)
{
    struct s_1410b9de0_32 *v1;
    uint8_t v2, v17, v19, v23, v26;
    uint32_t v3, v4, v5, v14, v20;
    int32_t v6, v13, v24, v25, v27, v28, v29, v31, v33, v35, v39;
    uint64_t v7, v11, v15, v22;
    void *v8, *v9, *v10, *v16, *v21, *v30, *v32, *v34, *v36, *v37, *v38;
    int8_t v12;
    uint16_t v18;

    v1 = (struct s_1410b9de0_32 *)a1->f0x10_64;
    v2 = v1->f0x50_8;
    v3 = v1->f0x34_32;
    v4 = v1->f0x38_32;
    v5 = v1->f0x3c_32;
    v6 = a1->f0x1c_8;
    v7 = (int64_t)a3 << 2;
    v8 = (void *)(a2->f0x8_64 + v7);
    v9 = (void *)(a2->f0x0_64 + v7);
    v10 = v8 + ((int64_t)(int32_t)a5 << 2);
    if (v8 == v10) {
        return;
    }
    v11 = 0;
    do {
        v12 = a4->f0x8_8;
        v13 = 64 - (int32_t)v12;
        v11 = v11 | (*(uint64_u *)a4->f0x0_64 >> (v12 & 0x3f));
        if (v13 < v6) {
            v14 = v13;
            goto continue_b12;
        }
        v14 = v13;
        while (v8 != v10) {
            v15 = a1->f0x18_16 & v11;
            v16 = (void *)a1->f0x0_64;
            v17 = *(uint8_t *)(a1->f0x8_64 + v15);
            v18 = *(uint16_u *)(v16 + (v15 << 1));
            v11 = v11 >> (v17 & 0x3f);
            if (v18 < 0x8000) {
                v19 = 0;
                v20 = v17;
                v21 = v16 + ((uint64_t)v18 << 1);
                do {
                    v22 = v11 >> 1;
                    v20 = v20 + 1;
                    v21 = v21 + ((uint64_t)v19 << 1);
                    v23 = *(uint8_t *)(v21 + ((uint32_t)v11 & 1));
                    v11 = v22;
                    v19 = v23;
                } while (v19 < 128);
                v24 = *(uint16_u *)(v21 + ((uint64_t)((uint32_t)v23 & 0x7f) << 1));
                v11 = v22;
            } else {
                v24 = (uint32_t)v18 & 0x7fff;
                v20 = v17;
            }
            v25 = v14 - v20;
            v26 = v2 & 0x1f;
            v27 = ashr32((uint32_t)v24, v26);
            *(uint32_u *)v9 = *(uint32_u *)v9 + ((v24 & v4) * v5 + v3);
            v28 = ashr32((uint32_t)v27, v26);
            *(uint32_u *)v8 = *(uint32_u *)v8 + ((v27 & v4) * v5 + v3);
            v29 = ashr32((uint32_t)v28, v26);
            v30 = v9 + 4;
            *(uint32_u *)v30 = *(uint32_u *)v30 + ((v28 & v4) * v5 + v3);
            v31 = ashr32((uint32_t)v29, v26);
            v32 = v8 + 4;
            *(uint32_u *)v32 = *(uint32_u *)v32 + ((v29 & v4) * v5 + v3);
            v33 = ashr32((uint32_t)v31, v26);
            v34 = v9 + 8;
            *(uint32_u *)v34 = *(uint32_u *)v34 + ((v31 & v4) * v5 + v3);
            v35 = ashr32((uint32_t)v33, v26);
            v36 = v8 + 8;
            *(uint32_u *)v36 = *(uint32_u *)v36 + ((v33 & v4) * v5 + v3);
            v37 = v9 + 12;
            *(uint32_u *)v37 = *(uint32_u *)v37 + ((v35 & v4) * v5 + v3);
            v38 = v8 + 12;
            *(uint32_u *)v38 = *(uint32_u *)v38 + ((ashr32((uint32_t)v35, v26) & v4) * v5 + v3);
            v9 = v9 + 16;
            v8 = v8 + 16;
            if (v25 < v6) {
                v14 = v25;
                break;
            }
            v14 = v25;
        }
    continue_b12:
        v39 = v13 + ((int8_t)a4->f0x8_8 - v14);
        a4->f0x8_8 = (uint8_t)v39 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v39 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v39 >> 3);
    } while (v8 != v10);
    return;
}
