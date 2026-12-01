/* sub_1410b96f0 @ 0x1410b96f0
 * 503 bytes, 15 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410b96f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b96f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b96f0_3) == 16, "");

struct s_1410b96f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410b96f0_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b96f0_0) == 29, "");

struct s_1410b96f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b96f0_32) == 81, "");

// 0x1410b96f0 sub_1410b96f0 (503 bytes)
// likely: that there is no result (heuristic)
void sub_1410b96f0(struct s_1410b96f0_0 *a1, void *a2, int32_t a3, struct s_1410b96f0_3 *a4, uint32_t a5)
{
    struct s_1410b96f0_32 *v1;
    int32_t v2, v11, v22, v24, v25, v26, v28, v30, v32, v34, v38;
    uint32_t v3, v4, v6, v12, v18;
    uint8_t v5, v15, v17, v21, v23;
    void *v7, *v8, *v14, *v19, *v27, *v29, *v31, *v33, *v35, *v36, *v37;
    uint64_t v9, v13, v20;
    int8_t v10;
    uint16_t v16;

    v1 = (struct s_1410b96f0_32 *)a1->f0x10_64;
    v2 = a1->f0x1c_8;
    v3 = v1->f0x34_32;
    v4 = v1->f0x38_32;
    v5 = v1->f0x50_8;
    v6 = v1->f0x3c_32;
    v7 = (void *)(*(uint64_u *)a2 + ((int64_t)a3 << 2));
    v8 = v7 + ((int64_t)(int32_t)a5 << 2);
    if (v7 == v8) {
        return;
    }
    v9 = 0;
    do {
        v10 = a4->f0x8_8;
        v11 = 64 - (int32_t)v10;
        v9 = v9 | (*(uint64_u *)a4->f0x0_64 >> (v10 & 0x3f));
        if (v11 < v2) {
            v12 = v11;
            goto continue_b12;
        }
        v12 = v11;
        while (v7 != v8) {
            v13 = a1->f0x18_16 & v9;
            v14 = (void *)a1->f0x0_64;
            v15 = *(uint8_t *)(a1->f0x8_64 + v13);
            v16 = *(uint16_u *)(v14 + (v13 << 1));
            v9 = v9 >> (v15 & 0x3f);
            if (v16 < 0x8000) {
                v17 = 0;
                v18 = v15;
                v19 = v14 + ((uint64_t)v16 << 1);
                do {
                    v20 = v9 >> 1;
                    v18 = v18 + 1;
                    v19 = v19 + ((uint64_t)v17 << 1);
                    v21 = *(uint8_t *)(v19 + ((uint32_t)v9 & 1));
                    v9 = v20;
                    v17 = v21;
                } while (v17 < 128);
                v22 = *(uint16_u *)(v19 + ((uint64_t)((uint32_t)v21 & 0x7f) << 1));
                v9 = v20;
            } else {
                v22 = (uint32_t)v16 & 0x7fff;
                v18 = v15;
            }
            v23 = v5 & 0x1f;
            v24 = ashr32((uint32_t)v22, v23);
            v25 = v12 - v18;
            *(uint32_u *)v7 = *(uint32_u *)v7 + ((v22 & v4) * v6 + v3);
            v26 = ashr32((uint32_t)v24, v23);
            v27 = v7 + 4;
            *(uint32_u *)v27 = *(uint32_u *)v27 + ((v24 & v4) * v6 + v3);
            v28 = ashr32((uint32_t)v26, v23);
            v29 = v7 + 8;
            *(uint32_u *)v29 = *(uint32_u *)v29 + ((v26 & v4) * v6 + v3);
            v30 = ashr32((uint32_t)v28, v23);
            v31 = v7 + 12;
            *(uint32_u *)v31 = *(uint32_u *)v31 + ((v28 & v4) * v6 + v3);
            v32 = ashr32((uint32_t)v30, v23);
            v33 = v7 + 16;
            *(uint32_u *)v33 = *(uint32_u *)v33 + ((v30 & v4) * v6 + v3);
            v34 = ashr32((uint32_t)v32, v23);
            v35 = v7 + 20;
            *(uint32_u *)v35 = *(uint32_u *)v35 + ((v32 & v4) * v6 + v3);
            v36 = v7 + 24;
            *(uint32_u *)v36 = *(uint32_u *)v36 + ((v34 & v4) * v6 + v3);
            v37 = v7 + 28;
            *(uint32_u *)v37 = *(uint32_u *)v37 + ((ashr32((uint32_t)v34, v23) & v4) * v6 + v3);
            v7 = v7 + 32;
            if (v25 < v2) {
                v12 = v25;
                break;
            }
            v12 = v25;
        }
    continue_b12:
        v38 = v11 + ((int8_t)a4->f0x8_8 - v12);
        a4->f0x8_8 = (uint8_t)v38 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v38 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v38 >> 3);
    } while (v7 != v8);
    return;
}
