/* sub_14142f540 @ 0x14142f540
 * 720 bytes, 28 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142f5fd (indirect)
 *   0x14142f623 (indirect)
 *   0x14142f64b (indirect)
 *   0x14142f683 (indirect)
 *   0x14142f6a3 (indirect)
 *   0x14142f762 (indirect)
 *   0x14142f7a0 (indirect)
 *   0x14142f7fd __security_check_cookie
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14142f540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14142f540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f540_0) == 24, "");

struct s_14142f540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f540_32) == 16, "");

// 0x14142f540 sub_14142f540 (720 bytes)
// likely: that there is no result (heuristic)
void sub_14142f540(struct s_14142f540_0 *a1, int64_t a2, int64_t a3, fn_t a4)
{
    uint64_t v1, v5, v6, v7, v10, v14, v16, v20, v21, v26, v31, v36, v37;
    int64_t v2, v3, v4, v11, v13, v15;
    void *v8, *v12, *v17, *v19, *v22, *v23, *v24, *v27, *v28, *v29, *v32, *v33, *v34, *v38, *v39, *v40,
        *v42, *v44;
    uint128_t v9, v18, v25, v30, v35, v41, v43;
    struct s_14142f540_32 *v45;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint8_t local_2d8[640];

    local_2e8 = a3;
    if ((uint64_t)(a3 - a2) < 2) {
        return;
    }
    v1 = (uint64_t)local_2d8;
    for (;;) {
        local_2e0 = v1;
        v2 = a3 - a2;
        if (v2 < 10) {
            v3 = a2 + 1;
            v4 = a2;
            while (v3 < a3) {
                v5 = v4 << 4;
                v6 = a1->f0x10_64 + v5;
                if ((uint8_t)a4(v6 + 16, v6) /* likely */ == 0) goto continue_b23;
                do {
                    v7 = a1->f0x10_64 + v5;
                    v8 = (void *)(v7 + 16);
                    v9 = *(uint128_u *)v8;
                    *(uint128_u *)v8 = *(uint128_u *)v7;
                    *(uint128_u *)v7 = v9;
                    if (v4 == a2) break;
                    v4 = v4 - 1;
                    v5 = v4 << 4;
                    v10 = a1->f0x10_64 + v5;
                } while ((uint8_t)a4(v10 + 16, v10) /* likely */ != 0);
            continue_b23:
                v11 = v3 + 1;
                v4 = v3;
                v3 = v11;
            }
            if (v1 <= (uint64_t)local_2d8) break;
            a3 = *(uint64_u *)(v1 - 8);
            v1 = v1 - 16;
            local_2e8 = a3;
            a2 = *(uint64_u *)v1;
        } else {
            v12 = (void *)a1->f0x10_64;
            v13 = a2 + 1;
            v14 = v13 << 4;
            v15 = local_2e8 - 1;
            v16 = a2 << 4;
            v17 = v12 + v16;
            v18 = *(uint128_u *)v17;
            v19 = v12 + ((((v2 - (v2 >> 63)) >> 1) + a2) << 4);
            v20 = v15 << 4;
            *(uint128_u *)v17 = *(uint128_u *)v19;
            *(uint128_u *)v19 = v18;
            v21 = a1->f0x10_64;
            if ((uint8_t)a4(v20 + v21, v21 + v14) /* likely */ != 0) {
                v22 = (void *)a1->f0x10_64;
                v23 = v22 + v14;
                v24 = v22 + v20;
                v25 = *(uint128_u *)v24;
                *(uint128_u *)v24 = *(uint128_u *)v23;
                *(uint128_u *)v23 = v25;
            }
            v26 = a1->f0x10_64;
            if ((uint8_t)a4(v26 + v16, v26 + v14) /* likely */ != 0) {
                v27 = (void *)a1->f0x10_64;
                v28 = v27 + v14;
                v29 = v27 + v16;
                v30 = *(uint128_u *)v29;
                *(uint128_u *)v29 = *(uint128_u *)v28;
                *(uint128_u *)v28 = v30;
            }
            v31 = a1->f0x10_64;
            if ((uint8_t)a4(v31 + v20, v31 + v16) /* likely */ != 0) {
                v32 = (void *)a1->f0x10_64;
                v33 = v32 + v16;
                v34 = v32 + v20;
                v35 = *(uint128_u *)v34;
                *(uint128_u *)v34 = *(uint128_u *)v33;
                *(uint128_u *)v33 = v35;
            }
            for (;;) {
                v36 = a1->f0x10_64;
                v14 = v14 + 16;
                v13 = v13 + 1;
                if ((uint8_t)a4(v14 + v36, v36 + v16) /* likely */ != 0) continue;
                do {
                    v37 = a1->f0x10_64;
                    v20 = v20 - 16;
                    v15 = v15 - 1;
                } while ((uint8_t)a4(v37 + v16, v20 + v37) /* likely */ != 0);
                v38 = (void *)a1->f0x10_64;
                if (v13 > v15) break;
                v20 = v15 << 4;
                v14 = v13 << 4;
                v39 = v38 + v20;
                v40 = v38 + v14;
                v41 = *(uint128_u *)v40;
                *(uint128_u *)v40 = *(uint128_u *)v39;
                *(uint128_u *)v39 = v41;
            }
            v42 = v38 + v16;
            v43 = *(uint128_u *)v42;
            a3 = local_2e8;
            v44 = v38 + (v15 << 4);
            *(uint128_u *)v42 = *(uint128_u *)v44;
            v45 = (struct s_14142f540_32 *)local_2e0;
            *(uint128_u *)v44 = v43;
            if (v15 - a2 <= a3 - v13) {
                v45->f0x0_64 = v13;
                v45->f0x8_64 = a3;
                local_2e8 = v15;
                a3 = v15;
                v1 = (uint64_t)v45 + 16;
            } else {
                v45->f0x0_64 = a2;
                v45->f0x8_64 = v15;
                v1 = (uint64_t)v45 + 16;
                a2 = v13;
            }
        }
    }
    return;
}
