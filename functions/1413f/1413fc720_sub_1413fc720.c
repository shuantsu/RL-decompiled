/* sub_1413fc720 @ 0x1413fc720
 * 589 bytes, 28 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fc95e __security_check_cookie
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1413fc720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137f970_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1413fc720_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc720_32) == 8, "");

// 0x1413fc720 sub_1413fc720 (589 bytes)
// likely: that there is no result (heuristic)
void sub_1413fc720(void *a1, int64_t a2, int64_t a3)
{
    uint64_t v1, v9, v13, v15, v18, v20, v21, v25, v28, v36, v37;
    int64_t v2, v3, v4, v8, v11, v12;
    struct s_1413fc720_32 *v5;
    uint16_t v6, v33;
    uint32_t v7, v17, v22, v26, v30, v38, v39;
    void *v10, *v14, *v16, *v19, *v23, *v24, *v27, *v29, *v31, *v32, *v34, *v35, *v40;
    uint8_t local_2b8[640];

    if ((uint64_t)(a3 - a2) < 2) {
        return;
    }
    v1 = (uint64_t)local_2b8;
    for (;;) {
        v2 = a3 - a2;
        if (v2 < 10) {
            v3 = a2 + 1;
            v4 = a2;
            while (v3 < a3) {
                v5 = (struct s_1413fc720_32 *)(*(uint64_u *)a1 + (v4 << 2));
                v6 = *(uint16_u *)v5;
                for (; *(uint16_u *)&v5->f0x4_32 < v6; v4 = v4 - 1, v5 = *(uint64_u *)a1 + (v4 << 2), v6 = *(uint16_u *)v5) {
                    v7 = v5->f0x4_32;
                    v5->f0x4_32 = v5->f0x0_32;
                    v5->f0x0_32 = v7;
                    if (v4 == a2) break;
                }
                v8 = v3 + 1;
                v4 = v3;
                v3 = v8;
            }
            if (v1 <= (uint64_t)local_2b8) break;
            v9 = v1 - 16;
            a3 = *(uint64_u *)(v1 - 8);
            a2 = *(uint64_u *)v9;
            v1 = v9;
        } else {
            v10 = *(ptr_u *)a1;
            v11 = a2 + 1;
            v12 = a3 - 1;
            v13 = v12 << 2;
            v14 = v10 + ((((v2 - (v2 >> 63)) >> 1) + a2) << 2);
            v15 = a2 << 2;
            v16 = v10 + v15;
            v17 = *(uint32_u *)v16;
            *(uint32_u *)v16 = *(uint32_u *)v14;
            v18 = v11 << 2;
            *(uint32_u *)v14 = v17;
            v19 = *(ptr_u *)a1;
            v20 = v13 + (uint64_t)v19;
            v21 = v18 + (uint64_t)v19;
            if (*(uint16_u *)v20 < *(uint16_u *)v21) {
                v22 = *(uint32_u *)v20;
                *(uint32_u *)v20 = *(uint32_u *)v21;
                *(uint32_u *)v21 = v22;
            }
            v23 = *(ptr_u *)a1;
            v24 = v23 + v15;
            v25 = v18 + (uint64_t)v23;
            if (*(uint16_u *)v24 < *(uint16_u *)v25) {
                v26 = *(uint32_u *)v24;
                *(uint32_u *)v24 = *(uint32_u *)v25;
                *(uint32_u *)v25 = v26;
            }
            v27 = *(ptr_u *)a1;
            v28 = v13 + (uint64_t)v27;
            v29 = v27 + v15;
            if (*(uint16_u *)v28 < *(uint16_u *)v29) {
                v30 = *(uint32_u *)v28;
                *(uint32_u *)v28 = *(uint32_u *)v29;
                *(uint32_u *)v29 = v30;
            }
            for (;;) {
                v31 = *(ptr_u *)a1;
                v32 = v31 + v15;
                v33 = *(uint16_u *)v32;
                v34 = v31 + v18;
                do {
                    v11 = v11 + 1;
                    v34 = v34 + 4;
                } while (*(uint16_u *)v34 < v33);
                v35 = v31 + v13;
                do {
                    v12 = v12 - 1;
                    v35 = v35 - 4;
                } while (v33 < *(uint16_u *)v35);
                if (v11 > v12) break;
                v13 = v12 << 2;
                v36 = v13 + (uint64_t)v31;
                v18 = v11 << 2;
                v37 = v18 + (uint64_t)v31;
                v38 = *(uint32_u *)v37;
                *(uint32_u *)v37 = *(uint32_u *)v36;
                *(uint32_u *)v36 = v38;
            }
            v39 = *(uint32_u *)v32;
            v40 = v31 + (v12 << 2);
            *(uint32_u *)v32 = *(uint32_u *)v40;
            *(uint32_u *)v40 = v39;
            if (v12 - a2 <= a3 - v11) {
                *(uint64_u *)(v1 + 8) = a3;
                *(uint64_u *)v1 = v11;
                a3 = v12;
                v1 = v1 + 16;
            } else {
                *(uint64_u *)v1 = a2;
                *(uint64_u *)(v1 + 8) = v12;
                a2 = v11;
                v1 = v1 + 16;
            }
        }
    }
    return;
}
